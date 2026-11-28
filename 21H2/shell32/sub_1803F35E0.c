/*
 * XREFs of sub_1803F35E0 @ 0x1803F35E0
 * Callers:
 *     sub_180102E70 @ 0x180102E70 (sub_180102E70.c)
 *     sub_1803F2C10 @ 0x1803F2C10 (sub_1803F2C10.c)
 *     sub_1803F2E88 @ 0x1803F2E88 (sub_1803F2E88.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F35E0(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, IID *, _QWORD *); // rcx
  _QWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = -1;
  v8 = -2147467259;
  v9 = 0;
  do
  {
    if ( v9 >= *(_DWORD *)(a1 + 80) )
      break;
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL * v9);
    if ( v10 && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, v14) >= 0 )
    {
      v11 = v14[0] - *a2;
      if ( v14[0] == *a2 )
        v11 = v14[1] - a2[1];
      if ( !v11 )
      {
        if ( a3 )
        {
          v12 = *(__int64 (__fastcall ****)(_QWORD, IID *, _QWORD *))(*(_QWORD *)(a1 + 72) + 16LL * v9);
          v8 = (**v12)(v12, &stru_18061F7A8, a3);
        }
        else
        {
          v8 = 0;
        }
        if ( v8 >= 0 && a4 )
          *a4 = v9;
      }
    }
    ++v9;
  }
  while ( v8 < 0 );
  return (unsigned int)v8;
}
