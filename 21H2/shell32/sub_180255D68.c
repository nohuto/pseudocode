/*
 * XREFs of sub_180255D68 @ 0x180255D68
 * Callers:
 *     sub_1800414F0 @ 0x1800414F0 (sub_1800414F0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180255D68(int *a1, unsigned __int64 a2, unsigned int a3, __int64 a4, _WORD *a5, int a6)
{
  unsigned int v10; // r15d
  int v11; // esi
  unsigned int *v12; // rax
  unsigned __int64 v14; // rdx

  v10 = -2147024809;
  if ( !a1 )
    return v10;
  if ( (a3 & 4) != 0 )
    *a5 = 0;
  else
    *(_BYTE *)a5 = 0;
  v11 = 0;
  if ( *a1 <= 0 )
    return v10;
  while ( 1 )
  {
    v12 = (unsigned int *)sub_180040E20((__int64)a1, v11);
    if ( a2 < 0x10000 )
      break;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, _WORD *, int))(**(_QWORD **)v12
                                                                                                  + 40LL))(
            *(_QWORD *)v12,
            a2,
            a3,
            a4,
            a5,
            a6)
      && (!a3 && *(_BYTE *)a5 || a3 == 4 && *a5) )
    {
      return 0LL;
    }
LABEL_15:
    if ( ++v11 >= *a1 )
      return v10;
  }
  v14 = v12[2];
  if ( a2 < v14 || a2 >= v12[3] )
    goto LABEL_15;
  return (*(unsigned int (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64, _WORD *, int))(**(_QWORD **)v12
                                                                                                 + 40LL))(
           *(_QWORD *)v12,
           a2 - v14,
           a3,
           a4,
           a5,
           a6);
}
