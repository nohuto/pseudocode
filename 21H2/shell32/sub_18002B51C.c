/*
 * XREFs of sub_18002B51C @ 0x18002B51C
 * Callers:
 *     sub_18002B510 @ 0x18002B510 (sub_18002B510.c)
 * Callees:
 *     sub_18002B5E4 @ 0x18002B5E4 (sub_18002B5E4.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002B51C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // ebx
  __int64 v11; // r9
  __int64 v12; // r10

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( (unsigned int)sub_1800981D0(a2, &qword_18061E708, a3, a2)
      || (unsigned int)sub_1800981D0(v3, &unk_18061E6F8, v4, v5) )
    {
      *v4 = v6;
      v9 = 0;
    }
    else
    {
      if ( (unsigned int)sub_1800981D0(v7, &stru_18061E718, v4, v8) )
      {
        *v4 = v12;
        v9 = 0;
      }
      else
      {
        v9 = sub_18002B5E4(v12 + 8, v11);
      }
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v9;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
