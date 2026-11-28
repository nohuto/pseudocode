/*
 * XREFs of sub_1803C5E70 @ 0x1803C5E70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C5E70(__int64 a1, const WCHAR *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = sub_180033BF0(a1, a2, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v7 + 128LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}
