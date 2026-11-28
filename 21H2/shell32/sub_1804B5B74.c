/*
 * XREFs of sub_1804B5B74 @ 0x1804B5B74
 * Callers:
 *     sub_1804B7E88 @ 0x1804B7E88 (sub_1804B7E88.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B5B74(__int64 a1, __int64 a2, __int64 *a3)
{
  int v3; // esi
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // edi
  int i; // ebx
  _QWORD *v11; // r14
  __int64 v12; // rdx

  v3 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v7 )
  {
    v8 = *(_DWORD **)(v7 + 24);
    v9 = v8 ? *v8 : 0;
    for ( i = 0; i < v9; ++i )
    {
      if ( v3 < 0 )
        break;
      v11 = (_QWORD *)sub_180049680(*(int **)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 24LL), i);
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v11 + 8LL))(v11) == 5 && a2 == v11[4] )
      {
        v12 = v11[5];
        if ( v12 )
          v3 = sub_1800FE694(a3, v12);
      }
    }
  }
  return (unsigned int)v3;
}
