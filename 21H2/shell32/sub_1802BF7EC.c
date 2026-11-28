/*
 * XREFs of sub_1802BF7EC @ 0x1802BF7EC
 * Callers:
 *     sub_1802C0440 @ 0x1802C0440 (sub_1802C0440.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802BF010 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4.c)
 *     sub_1802C0B54 @ 0x1802C0B54 (sub_1802C0B54.c)
 */

__int64 __fastcall sub_1802BF7EC(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        Concurrency::critical_section **a6)
{
  int v10; // edi
  Concurrency::critical_section *v11; // rbx
  Concurrency::critical_section *v13; // [rsp+30h] [rbp-28h]

  v10 = -2147024882;
  v13 = (Concurrency::critical_section *)sub_1800B8AC0(0x38uLL);
  v11 = v13;
  if ( v13 )
    *(_QWORD *)v13 = &off_1805DAD38;
  else
    v11 = 0LL;
  if ( v11 )
  {
    v10 = sub_1802C0B54(v11, a1, a2, a3, a4, a5, v13);
    if ( v10 >= 0 )
    {
      *a6 = v11;
      v11 = 0LL;
    }
    if ( v11 )
      Concurrency::critical_section::`scalar deleting destructor'(v11, 1);
  }
  return (unsigned int)v10;
}
