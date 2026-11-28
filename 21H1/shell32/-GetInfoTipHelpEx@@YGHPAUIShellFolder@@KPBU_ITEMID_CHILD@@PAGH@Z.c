/*
 * XREFs of ?GetInfoTipHelpEx@@YGHPAUIShellFolder@@KPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CCDA91
 * Callers:
 *     ?ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69A0F0A0 (-ExtendedProperty@CFolderItem@@UAGJPAGPAUtagVARIANT@@@Z.c)
 *     ?GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z @ 0x69CCADC0 (-GetDetailsOf@CFolder@@UAGJUtagVARIANT@@HPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetInfoTipHelpEx@<eax>(
        int a1@<ecx>,
        int a2@<esi>,
        struct IShellFolder *a3,
        char *a4,
        const struct _ITEMID_CHILD *a5,
        unsigned __int16 *a6,
        int a7)
{
  int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-14h]
  struct IShellFolder *v11; // [esp+8h] [ebp-10h] BYREF
  void *v12; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v7 = 0;
  v11 = a3;
  *(_WORD *)a4 = 0;
  if ( a3
    && (*(int (__thiscall **)(_DWORD, int, _DWORD, int, struct IShellFolder **, GUID *, _DWORD, void **))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         0,
         1,
         &v11,
         &_GUID_00021500_0000_0000_c000_000000000046,
         0,
         &v12) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, LPVOID *, int))(*(_DWORD *)v12 + 12))(
           *(_DWORD *)(*(_DWORD *)v12 + 12),
           v12,
           0,
           &pv,
           a2) >= 0
      && pv )
    {
      v7 = 1;
      StringCchCopyW(1024, a4, (unsigned __int16 *)pv, v9, v10);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v7;
}
