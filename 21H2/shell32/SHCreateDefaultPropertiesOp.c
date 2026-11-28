/*
 * XREFs of SHCreateDefaultPropertiesOp @ 0x1802A3FC0
 * Callers:
 *     SHSetDefaultProperties @ 0x1802A4100 (SHSetDefaultProperties.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A3E84 @ 0x1802A3E84 (sub_1802A3E84.c)
 */

HRESULT __stdcall SHCreateDefaultPropertiesOp(IShellItem *psi, IFileOperation **ppFileOp)
{
  HRESULT Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  *ppFileOp = 0LL;
  v7 = 0LL;
  Instance = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_1806517D0, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = sub_1802A3E84(psi, v7);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      Instance = CoCreateInstance(&stru_180625C20, 0LL, 3u, &stru_180628188, (LPVOID *)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[2].Release)(punk, v7);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, IShellItem *))punk->lpVtbl[3].Release)(punk, psi);
          if ( Instance >= 0 )
            IUnknown_Set((IUnknown **)ppFileOp, punk);
        }
      }
      sub_1800056F0((__int64 *)&punk);
    }
  }
  sub_1800056F0(&v7);
  return Instance;
}
