/*
 * XREFs of sub_18034555C @ 0x18034555C
 * Callers:
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 * Callees:
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180230CAC @ 0x180230CAC (sub_180230CAC.c)
 *     sub_180261118 @ 0x180261118 (sub_180261118.c)
 *     sub_1803C6588 @ 0x1803C6588 (sub_1803C6588.c)
 */

__int64 __fastcall sub_18034555C(_QWORD *a1, unsigned __int8 *a2, __int64 a3, _QWORD *a4)
{
  int Folder; // ebx
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-E0h]
  __int64 v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[132]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  Folder = -2147024809;
  if ( *(_WORD *)a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    v10 = (__int64)(a1 + 13);
    Folder = sub_180230CAC((__int64)(a1 + 13), (__int64)a2, 2 * (int)v9 + 2, 0LL, v13, v14, 8);
    if ( Folder >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14[0])(v14[0], a3, a4);
    memset(pv, 0, sizeof(pv));
    if ( (int)sub_1803C6588(a1[18], a2, pv) >= 0 )
    {
      v11 = a1[11];
      pv[131] = (LPVOID)0xFFFFFFFF00000010LL;
      Folder = CFSFolder_CreateFolder(0LL, 0LL, v11, pv, &iid, v14);
      if ( Folder >= 0 )
      {
        if ( a1[15] || (Folder = sub_1800608EC(v10, 0x1Fu, 8, 2u, 8u, 0LL), Folder >= 0) )
        {
          Folder = sub_180261118(v10, a2, v14[0]);
          if ( Folder >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 8LL))(v14[0]);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
      }
      CoTaskMemFree(pv[0]);
    }
    if ( Folder >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14[0])(v14[0], a3, a4);
  }
  return (unsigned int)Folder;
}
