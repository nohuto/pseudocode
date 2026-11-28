/*
 * XREFs of ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AAEHU_GUID@@@Z @ 0x69A4A269
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A48BAC (-_AddTryHarderItemForComputer@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 */

BOOL __thiscall CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder(CDefView *this, struct _GUID a2)
{
  CDefView *v2; // ecx
  BOOL v3; // edi
  const struct _GUID *v5; // [esp+30h] [ebp-38h]
  struct IShellItemArray *v6; // [esp+30h] [ebp-38h]
  void **v7; // [esp+34h] [ebp-34h]
  unsigned __int16 **v8; // [esp+34h] [ebp-34h]
  PCWSTR psz1; // [esp+38h] [ebp-30h] BYREF
  HINSTANCE v10; // [esp+3Ch] [ebp-2Ch] BYREF
  LPVOID ppv; // [esp+40h] [ebp-28h] BYREF
  void *v12; // [esp+44h] [ebp-24h] BYREF
  PCWSTR psz2; // [esp+48h] [ebp-20h] BYREF
  int v14; // [esp+4Ch] [ebp-1Ch] BYREF
  struct _GUID v15; // [esp+50h] [ebp-18h] BYREF

  v2 = (CDefView *)*((_DWORD *)this + 78);
  v15 = a2;
  v3 = 0;
  if ( IUnknown_QueryObject(
         &_GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         v2,
         (struct IUnknown *)&_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         (struct _GUID *)&v14,
         v5,
         v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, PCWSTR *))(*(_DWORD *)v14 + 12))(
           *(_DWORD *)(*(_DWORD *)v14 + 12),
           v14,
           &psz2) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, HINSTANCE *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               &v10) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, struct _GUID *, int, int, int, GUID *, void **))(*(_DWORD *)ppv + 28))(
                 *(_DWORD *)(*(_DWORD *)ppv + 28),
                 ppv,
                 &v15,
                 1,
                 2,
                 2,
                 &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                 &v12) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, HINSTANCE, void *))(*(_DWORD *)v10 + 12))(
                   *(_DWORD *)(*(_DWORD *)v10 + 12),
                   v10,
                   v12) >= 0
              && GetSearchFolderName(g_hinst, v10, 0, (char **)&psz1, v6, v8) >= 0 )
            {
              v3 = StrCmpW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz1);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
          }
          (*(void (__thiscall **)(_DWORD, HINSTANCE))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      CoTaskMemFree((LPVOID)psz2);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v3;
}
