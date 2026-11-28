/*
 * XREFs of sub_1802634C0 @ 0x1802634C0
 * Callers:
 *     sub_180267340 @ 0x180267340 (sub_180267340.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18026129C @ 0x18026129C (sub_18026129C.c)
 *     sub_180265E60 @ 0x180265E60 (sub_180265E60.c)
 *     sub_180266254 @ 0x180266254 (sub_180266254.c)
 */

__int64 __fastcall sub_1802634C0(__int64 a1)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64, _QWORD, void *, __int64 *); // rdi
  LCID UserDefaultLCID; // eax
  int v7; // eax
  void *v8; // rbx
  int v9; // r15d
  int v10; // r14d
  __int64 v11; // rax
  LPVOID lpMem; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(void **)(a1 + 152);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v3 = PSGetPropertyDescription((const PROPERTYKEY *const)(a1 + 24), &stru_180620708, &ppv);
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 104LL))(ppv, a1 + 160);
    v3 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_18061D230, &v14);
    if ( v3 >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 168);
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, void *, __int64 *))(*(_QWORD *)v14 + 32LL);
      UserDefaultLCID = GetUserDefaultLCID();
      v3 = v5(v14, UserDefaultLCID, v4, 0LL, &unk_180654848, &v16);
      if ( v3 >= 0 )
      {
        lpMem = 0LL;
        v3 = sub_180265E60(a1, v16, &lpMem);
        if ( v3 >= 0 )
        {
          v7 = sub_180266254(a1, &lpMem, *(_DWORD *)(a1 + 144) != 1);
          v8 = lpMem;
          v3 = v7;
          if ( v7 >= 0 )
          {
            if ( lpMem )
              v9 = *(_DWORD *)lpMem;
            else
              v9 = 0;
            v10 = 0;
            do
            {
              if ( v10 >= v9 )
                break;
              v11 = sub_180040E20((__int64)v8, v10++);
              v3 = sub_18026129C(a1, *(_QWORD *)(v11 + 8));
            }
            while ( v3 >= 0 );
          }
          if ( v8 )
            sub_180048D20(v8, (unsigned int (__fastcall *)(__int64, __int64))sub_180261DB0, 0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
