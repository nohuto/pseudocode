/*
 * XREFs of sub_180225B10 @ 0x180225B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005AE94 @ 0x18005AE94 (sub_18005AE94.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180225B10(__int64 a1, tagRECT *a2)
{
  __int64 result; // rax
  int v5; // esi
  LANGID ThreadUILanguage; // ax
  int v7; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagRECT *))(**(_QWORD **)(a1 + 48) + 64LL))(
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 36),
             a2);
  if ( (int)result < 0 )
  {
    v5 = *(_DWORD *)(a1 + 168);
    rc = *a2;
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)sub_18005AE94(ThreadUILanguage) )
      v7 = *(_DWORD *)(a1 + 164) + a2->left - a2->right;
    else
      v7 = *(_DWORD *)(a1 + 164);
    OffsetRect(&rc, v7, v5);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 192LL))(
             *(_QWORD *)(a1 + 56),
             (unsigned int)rc.left,
             (unsigned int)rc.top);
  }
  return result;
}
