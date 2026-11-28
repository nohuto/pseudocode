/*
 * XREFs of sub_180589160 @ 0x180589160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 *     DAD_DragLeave @ 0x180277A00 (DAD_DragLeave.c)
 */

__int64 __fastcall sub_180589160(__int64 *a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  _DWORD *v9; // rbp
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[2] + 16LL))(a1[2]);
  a1[2] = a2;
  v8 = (int (__fastcall ***)(_QWORD, void *, __int64 *))a1[3];
  if ( v8 )
  {
    a1[3] = 0LL;
    DAD_DragLeave();
    v9 = a5;
    if ( (*(unsigned int (__fastcall **)(__int64 *, int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, unsigned int *, __int64, _DWORD *))(*a1 + 80))(
           a1,
           v8,
           a1[2],
           &v11,
           a4,
           a5) == 1 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[5])(v8);
    }
    else if ( (int)sub_18020A848(a1[4], v8, a1[2], 0LL) >= 0 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, __int64, _DWORD *))(*v8)[6])(
        v8,
        a1[2],
        v11,
        a4,
        v9);
    }
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[2])(v8);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__fastcall **)(__int64 *))(*a1 + 40))(a1);
  return 0LL;
}
