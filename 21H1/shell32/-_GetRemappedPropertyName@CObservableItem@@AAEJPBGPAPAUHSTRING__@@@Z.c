/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z @ 0x69BCD3D3
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BCD532 (-_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69 (-_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5 (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 */

HRESULT __thiscall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  void *v3; // ecx
  int (__thiscall *v4)(_DWORD, void *, unsigned int, PVOID, _BYTE *, HSTRING *); // edi
  HSTRING v5; // esi
  HSTRING_HEADER *v6; // eax
  HRESULT v7; // edi
  HSTRING v8; // eax
  HSTRING_HEADER v10; // [esp+10h] [ebp-40h] BYREF
  unsigned int v11; // [esp+28h] [ebp-28h]
  void *v12; // [esp+2Ch] [ebp-24h]
  int v13; // [esp+30h] [ebp-20h] BYREF
  HSTRING string; // [esp+34h] [ebp-1Ch] BYREF
  _BYTE v15[17]; // [esp+3Bh] [ebp-15h] BYREF
  int v16; // [esp+4Ch] [ebp-4h]

  v11 = (unsigned int)this;
  v13 = (int)a2;
  v15[0] = 0;
  string = 0;
  *a3 = 0;
  v16 = 0;
  v3 = (void *)*((_DWORD *)this + 25);
  v12 = v3;
  if ( v3 )
  {
    v4 = *(int (__thiscall **)(_DWORD, void *, unsigned int, PVOID, _BYTE *, HSTRING *))(*(_DWORD *)v3 + 24);
    WindowsDeleteString(0);
    v5 = 0;
    string = 0;
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)&v13, (int)v12);
    LOBYTE(v16) = 1;
    v7 = v4(v4, v12, v11, v6[1].Reserved.Reserved1, v15, &string);
    if ( v7 >= 0 && v15[0] )
      goto LABEL_7;
  }
  else
  {
    v5 = 0;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v13, (int)v12);
LABEL_7:
  if ( v7 < 0 )
  {
    v5 = string;
  }
  else
  {
    v8 = string;
    string = 0;
    *a3 = v8;
  }
  WindowsDeleteString(v5);
  return v7;
}
