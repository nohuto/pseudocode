/*
 * XREFs of sub_1802644F0 @ 0x1802644F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261F00 @ 0x180261F00 (sub_180261F00.c)
 */

__int64 __fastcall sub_1802644F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v5; // rax
  int v8; // r14d
  int *v9; // rcx
  int v10; // ebp
  int v11; // ebx
  __int64 v12; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF

  *(_DWORD *)(a4 + 8) = -10;
  *(_WORD *)a4 = 19;
  v5 = *(_DWORD **)(a1 + 152);
  if ( v5 )
    LODWORD(v5) = *v5;
  if ( !(_DWORD)v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 24, &pvar);
  if ( v8 >= 0 )
  {
    v9 = *(int **)(a1 + 152);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = 1;
    if ( v10 > 1 )
    {
      while ( 1 )
      {
        v12 = sub_180049680(*(int **)(a1 + 152), v11);
        if ( v12 )
        {
          if ( (unsigned int)sub_180261F00(a1 + 24, (__int64)&pvar, v12) )
            break;
        }
        if ( ++v11 >= v10 )
          goto LABEL_15;
      }
      *(_DWORD *)(a4 + 8) = v11;
    }
LABEL_15:
    PropVariantClear(&pvar);
  }
  if ( *(_DWORD *)(a4 + 8) == -10 && *(_DWORD *)(a1 + 160) == 4 )
    *(_DWORD *)(a4 + 8) = 0;
  return (unsigned int)v8;
}
