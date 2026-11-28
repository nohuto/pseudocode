/*
 * XREFs of sub_18009AA78 @ 0x18009AA78
 * Callers:
 *     sub_180048F00 @ 0x180048F00 (sub_180048F00.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_18009BE90 @ 0x18009BE90 (sub_18009BE90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18009AA78()
{
  unsigned int v0; // edi
  int *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  int CachedImageIndexW; // eax
  __int64 i; // rsi
  __int64 v6; // rax
  int v8[136]; // [rsp+20h] [rbp-238h] BYREF

  v0 = 0;
  v1 = &dword_180700AF4;
  do
  {
    memset(v8, 0, sizeof(v8));
    if ( (int)sub_18009BE90((unsigned int)*(v1 - 1), v8) < 0 )
      CachedImageIndexW = -1;
    else
      CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v8[6], v8[5], 0);
    *v1 = CachedImageIndexW;
    for ( i = 0LL; i < 48; i += 8LL )
    {
      v6 = Global_WindowsStorage_Untyped_rgshil(v3, v2);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(i + v6) + 40LL))(
        *(_QWORD *)(i + v6),
        (unsigned int)*v1,
        (unsigned int)v1[1]);
    }
    ++v0;
    v1 += 4;
  }
  while ( v0 < 4 );
  return 0LL;
}
