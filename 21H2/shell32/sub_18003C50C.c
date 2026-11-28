/*
 * XREFs of sub_18003C50C @ 0x18003C50C
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     sub_18003C5A0 @ 0x18003C5A0 (sub_18003C5A0.c)
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

__int64 __fastcall sub_18003C50C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  int v6; // eax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_18003C5A0(a1);
  result = sub_18003C60C(v2, sub_180110EF0);
  v4 = *(_DWORD **)(result + 8);
  if ( *v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0LL;
    v7 = CurrentThreadId;
    v6 = sub_18012174C(a1);
    result = sub_18003CD74(
               (_DWORD)v4,
               (unsigned int)&unk_18063DC74,
               (unsigned int)*(_QWORD *)(a1 + 48) + 8,
               v6,
               (__int64)&v8,
               (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_180089370(a1 + 8);
  return result;
}
