/*
 * XREFs of ?_SerializeLink@CPublishedItem@@AAEJPAUIShellLinkW@@@Z @ 0x69C50412
 * Callers:
 *     ?Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z @ 0x69C4E600 (-Resolve@CPublishedItem@@UAGJPAUHWND__@@PAH@Z.c)
 *     ?SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z @ 0x69C4EB10 (-SetItem@CPublishedItem@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SerializeLinkToText@8 @ 0x69A86760 (_SerializeLinkToText@8.c)
 */

HRESULT __thiscall CPublishedItem::_SerializeLink(CPublishedItem *this, struct IShellLinkW *a2)
{
  HRESULT v3; // esi
  _DWORD *v4; // ecx
  int v5; // esi
  HLOCAL v6; // edi
  int v7; // ecx
  _DWORD *v9; // [esp-Ch] [ebp-28h]
  _DWORD v10[2]; // [esp+8h] [ebp-14h] BYREF
  HLOCAL v11; // [esp+10h] [ebp-Ch]
  int v12; // [esp+14h] [ebp-8h]
  HLOCAL hMem; // [esp+18h] [ebp-4h] BYREF

  v3 = SerializeLinkToText(a2, (unsigned int *)&hMem);
  if ( v3 >= 0 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 5);
    v10[0] = 0;
    v5 = *v4;
    v10[1] = 0;
    v11 = 0;
    v12 = 0;
    v6 = hMem;
    LOWORD(v10[0]) = 31;
    v9 = v4;
    v7 = *(_DWORD *)(v5 + 16);
    v11 = hMem;
    v3 = (*(int (__thiscall **)(int, _DWORD *, const wchar_t *, _DWORD *))(v5 + 16))(v7, v9, L"serializedLink", v10);
    LocalFree(v6);
  }
  return v3;
}
