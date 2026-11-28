/*
 * XREFs of sub_18041A6C0 @ 0x18041A6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180418F7C @ 0x180418F7C (sub_180418F7C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18041A6C0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64), __int64 a3)
{
  int Instance; // ebx
  __int64 *v5; // rdi
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64); // rbx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)(a1 + 232) = a3;
  Instance = 0;
  v5 = (__int64 *)(a1 + 72);
  if ( a2 )
  {
    if ( *v5 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      Instance = (**a2)(a2, &unk_18062B2B8, a1 + 72);
      if ( Instance >= 0 )
      {
        if ( !*(_QWORD *)(a1 + 32) )
        {
          sub_18001757C((__int64 *)(a1 + 32));
          Instance = CoCreateInstance(&stru_1806785C8, 0LL, 1u, &stru_18066A3D0, (LPVOID *)(a1 + 32));
        }
        if ( Instance >= 0 )
        {
          if ( !*(_QWORD *)(a1 + 40) )
          {
            sub_18001757C((__int64 *)(a1 + 40));
            Instance = CoCreateInstance(&stru_1806785D8, 0LL, 1u, &stru_18066A3E0, (LPVOID *)(a1 + 40));
          }
          if ( Instance >= 0 )
          {
            if ( !*(_QWORD *)(a1 + 48) )
            {
              sub_18001757C((__int64 *)(a1 + 48));
              Instance = CoCreateInstance(&stru_1806785E8, 0LL, 1u, &stru_18066A3F0, (LPVOID *)(a1 + 48));
            }
            if ( Instance >= 0 )
            {
              if ( !*(_QWORD *)(a1 + 56) )
              {
                sub_18001757C((__int64 *)(a1 + 56));
                Instance = CoCreateInstance(&stru_1806785F8, 0LL, 1u, &stru_18066A400, (LPVOID *)(a1 + 56));
              }
              if ( Instance >= 0 )
              {
                if ( !*(_QWORD *)(a1 + 64) )
                {
                  v6 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56);
                  v7 = **v6;
                  sub_18001757C((__int64 *)(a1 + 64));
                  Instance = v7(v6, &unk_18066A380, a1 + 64);
                }
                if ( Instance >= 0 )
                {
                  v9 = 0LL;
                  Instance = sub_180418F7C((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72), &v9);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
                                 v9,
                                 &unk_180678608,
                                 (a1 + 8) & -(__int64)(a1 != 0),
                                 a1 + 92);
                    if ( Instance >= 0 )
                    {
                      v10 = 0LL;
                      Instance = sub_180418F7C((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v10);
                      if ( Instance >= 0 )
                        Instance = (*(__int64 (__fastcall **)(__int64, void *, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
                                     v10,
                                     &unk_180678618,
                                     (a1 + 16) & -(__int64)(a1 != 0),
                                     a1 + 96);
                      sub_18001757C(&v10);
                    }
                  }
                  sub_18001757C(&v9);
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( *v5 )
  {
    if ( *(_DWORD *)(a1 + 92) != -1 )
    {
      v9 = 0LL;
      Instance = sub_180418F7C((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72), &v9);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 92));
      *(_DWORD *)(a1 + 92) = -1;
      sub_18001757C(&v9);
    }
    if ( *(_QWORD *)(a1 + 32) && *(_DWORD *)(a1 + 96) != -1 )
    {
      v9 = 0LL;
      Instance = sub_180418F7C((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v9);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *(unsigned int *)(a1 + 96));
      *(_DWORD *)(a1 + 96) = -1;
      sub_18001757C(&v9);
    }
    sub_18001757C(v5);
  }
  return (unsigned int)Instance;
}
