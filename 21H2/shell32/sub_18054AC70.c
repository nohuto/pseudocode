/*
 * XREFs of sub_18054AC70 @ 0x18054AC70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054AC70(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v6; // edi
  int v7; // ecx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+2Ch] [rbp-1Ch] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  v5 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120);
  v6 = 1;
  if ( v5 && (**v5)(v5, &stru_1806222B0, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(v8, 2LL, &v9) >= 0
      && v9 > 1
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 72LL))(v8, &v10) >= 0 )
    {
      v7 = a2 + v10;
      if ( a2 + v10 >= 0 )
      {
        if ( v7 > v9 - 1 )
          v7 = v9 - 1;
        v2 = v7;
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 120LL))(v8, v2, 77LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
