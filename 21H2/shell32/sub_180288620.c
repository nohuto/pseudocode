/*
 * XREFs of sub_180288620 @ 0x180288620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802860F0 @ 0x1802860F0 (sub_1802860F0.c)
 *     sub_180286170 @ 0x180286170 (sub_180286170.c)
 *     sub_1802864AC @ 0x1802864AC (sub_1802864AC.c)
 */

__int64 __fastcall sub_180288620(_DWORD *a1, __int64 a2, LPWSTR *a3)
{
  _DWORD *v3; // rdi
  __int64 result; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx

  *a3 = 0LL;
  v3 = a1 - 4;
  result = sub_1802864AC(a1 - 4, a2);
  if ( (int)result >= 0 )
  {
    v8 = sub_1802860F0(v3, a2) - 2;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
            return 2147500033LL;
          v11 = a1[8];
        }
        else
        {
          v11 = a1[7];
        }
      }
      else
      {
        v11 = a1[6];
      }
    }
    else
    {
      v11 = a1[5];
    }
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, 0LL);
      return sub_180286170(v13, v12, v11, a3, 0x104u, 0, 0);
    }
    return 2147500033LL;
  }
  return result;
}
