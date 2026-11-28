/*
 * XREFs of sub_180098100 @ 0x180098100
 * Callers:
 *     sub_180156D10 @ 0x180156D10 (sub_180156D10.c)
 *     sub_180156D20 @ 0x180156D20 (sub_180156D20.c)
 *     sub_180156D30 @ 0x180156D30 (sub_180156D30.c)
 *     sub_180156D40 @ 0x180156D40 (sub_180156D40.c)
 *     sub_180156D50 @ 0x180156D50 (sub_180156D50.c)
 *     sub_180156D60 @ 0x180156D60 (sub_180156D60.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180098200 @ 0x180098200 (sub_180098200.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180098100(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // r9
  __int64 v4; // r10
  int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r10

  *a3 = 0LL;
  v3 = a2;
  v4 = a1;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 || (unsigned int)sub_1800981D0(a2, &stru_18061F420, a3, a2) )
  {
    *a3 = v4;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)v4 + 8LL))(v4, a2, a3, v3);
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1800981D0(v7, a2, a3, v3) || (unsigned int)sub_1800981D0(v8, &stru_18061F400, v9, v10) )
    {
      *v9 = v11;
      v5 = 0;
LABEL_13:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
      return (unsigned int)v5;
    }
    if ( (unsigned int)sub_1800981D0(v12, &xmmword_18061F430, v9, v13) )
    {
      *v9 = v15;
      v5 = 0;
    }
    else
    {
      v5 = sub_180098200(v15 + 8, v14);
    }
    if ( v5 >= 0 )
      goto LABEL_13;
  }
  return (unsigned int)v5;
}
