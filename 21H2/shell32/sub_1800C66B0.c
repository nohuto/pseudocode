/*
 * XREFs of sub_1800C66B0 @ 0x1800C66B0
 * Callers:
 *     sub_180033ACC @ 0x180033ACC (sub_180033ACC.c)
 *     sub_1800AC558 @ 0x1800AC558 (sub_1800AC558.c)
 *     sub_1800C6584 @ 0x1800C6584 (sub_1800C6584.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1800C6820 @ 0x1800C6820 (sub_1800C6820.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C66B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebp
  int v8; // ebx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF

  v6 = a2;
  v8 = sub_1800C6820(a1, a2, &v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 136LL))(v11, v6, a3);
    if ( v8 >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v11)(v11, &unk_180621350, &v12) >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *(unsigned int *)(a1 + 60));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v8 >= 0 )
      {
        if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 64), 0x7FFFFFFF, v11) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v8 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 80LL))(v11, *(unsigned int *)(a1 + 20));
          if ( a4 )
          {
            v10 = v11;
            *a4 = v11;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
