/*
 * XREFs of ?GetCheckState@CThemesRegTreeItem@@UAGJPAH@Z @ 0x69B41F00
 * Callers:
 *     ?SetCheckState@CThemesRegTreeItem@@UAGJH@Z @ 0x69B42070 (-SetCheckState@CThemesRegTreeItem@@UAGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CThemesRegTreeItem::GetCheckState(CThemesRegTreeItem *this, int *a2)
{
  int v2; // edi
  HRESULT result; // eax
  int v4; // [esp+14h] [ebp-20h]
  LPVOID ppv; // [esp+18h] [ebp-1Ch] BYREF
  void *v6; // [esp+1Ch] [ebp-18h] BYREF
  BSTR bstrString[4]; // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+30h] [ebp-4h]

  v2 = 0;
  result = CoCreateInstance(&CLSID_ThemeManager, 0, 1u, &_GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, &ppv);
  *a2 = 0;
  if ( result >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &v6);
    if ( v4 >= 0 )
    {
      bstrString[0] = 0;
      v8 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             bstrString) >= 0
        && bstrString[0]
        && *bstrString[0] )
      {
        *a2 = 1;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v8 = -1;
      SysFreeString(bstrString[0]);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    v2 = *a2;
    result = v4;
  }
  *((_DWORD *)this + 2) = v2;
  return result;
}
