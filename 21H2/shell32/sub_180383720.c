/*
 * XREFs of sub_180383720 @ 0x180383720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232C00 @ 0x180232C00 (sub_180232C00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180383720(_QWORD *a1, _QWORD *a2)
{
  unsigned int v4; // esi
  int *v5; // rax
  int v6; // ecx
  _QWORD *v7; // rbx
  int i; // esi
  int *v9; // rcx
  int v10; // eax
  __int64 *v11; // rax
  int *v12; // rcx
  _QWORD *v13; // rax

  *a2 = 0LL;
  v4 = -2147467259;
  if ( a1[2] && !a1[9] )
  {
    v5 = (int *)a1[3];
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    v7 = sub_180049F60(v6);
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        v9 = (int *)a1[3];
        v10 = v9 ? *v9 : 0;
        if ( i >= v10 )
          break;
        if ( v9 )
          v11 = (__int64 *)sub_180049680(v9, i);
        else
          v11 = 0LL;
        if ( (unsigned int)sub_18003EE20((__int64)v7, 0x7FFFFFFF, *v11) != -1 )
        {
          v12 = (int *)a1[3];
          if ( v12 )
            v13 = (_QWORD *)sub_180049680(v12, i);
          else
            v13 = 0LL;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 8LL))(*v13);
        }
      }
      v4 = sub_180232C00(*(_DWORD *)v7, (int (__fastcall ****)(_QWORD, void *, __int64 *))v7[1], a2);
      sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v4;
}
