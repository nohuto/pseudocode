/*
 * XREFs of sub_18001B3A0 @ 0x18001B3A0
 * Callers:
 *     sub_1801614F0 @ 0x1801614F0 (sub_1801614F0.c)
 * Callees:
 *     sub_18001B410 @ 0x18001B410 (sub_18001B410.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001B3A0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  int v9; // ebx

  *a3 = 0LL;
  if ( (unsigned int)sub_1800981D0(a2, &iid, a3, a1) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1800981D0(v3, &stru_18061F1D8, v4, v5) )
    {
      *v6 = v7;
      v9 = 0;
    }
    else
    {
      v9 = sub_18001B410(v7 + 8, v8, v6);
      if ( v9 < 0 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)v9;
}
