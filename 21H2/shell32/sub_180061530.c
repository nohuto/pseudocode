/*
 * XREFs of sub_180061530 @ 0x180061530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18006160C @ 0x18006160C (sub_18006160C.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     sub_18007C5A4 @ 0x18007C5A4 (sub_18007C5A4.c)
 *     sub_180080528 @ 0x180080528 (sub_180080528.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180061530(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  int *v5; // rax
  int v6; // esi
  int v7; // esi
  __int64 v9; // r14
  __int64 v10; // rax
  int v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v4 = sub_18007C5A4(*(_QWORD *)(a1 + 72), *(unsigned int *)(a1 + 68), &v11);
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 64) && v11 )
    {
      sub_18006160C(*(_QWORD *)(a1 + 72), a2);
    }
    else if ( *(_QWORD *)(a1 + 88) || (unsigned int)sub_180080528(a1 + 88, 10LL) )
    {
      v4 = sub_1800616FC(a1 + 88, a2);
      if ( v4 >= 0 )
      {
        v5 = *(int **)(a1 + 80);
        if ( v5 )
          v6 = *v5;
        else
          v6 = 0;
        v7 = v6 - 1;
        do
        {
          if ( v7 < 0 )
            break;
          v9 = sub_180049680(*(int **)(a1 + 80), v7);
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)v9 + 24LL))(v9, v12, &v11);
          if ( v4 >= 0 )
          {
            v10 = v12[0] - *a2;
            if ( v12[0] == *a2 )
              v10 = v12[1] - a2[1];
            if ( !v10 )
            {
              sub_180047A80(*(_QWORD *)(a1 + 80), v7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
          --v7;
        }
        while ( v4 >= 0 );
      }
    }
    else
    {
      v4 = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return (unsigned int)v4;
}
