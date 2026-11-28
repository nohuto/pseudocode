/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x180359004
 * Callers:
 *     _lambda_5e613db8c33160f571b4a5914d28fa8e_::operator() @ 0x180351928 (_lambda_5e613db8c33160f571b4a5914d28fa8e_--operator().c)
 *     _lambda_6af36b118a3d124f2804aeb4db21b50e_::operator() @ 0x180351A1C (_lambda_6af36b118a3d124f2804aeb4db21b50e_--operator().c)
 *     _lambda_da88b9e8959372901cd77fc6ddbf0f66_::operator() @ 0x180351AE8 (_lambda_da88b9e8959372901cd77fc6ddbf0f66_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800BA5E4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA654 (_Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x180358CA8 (_anonymous_namespace_--EnsurePackageRegistered.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::EnsureScreenClipAppPackageRegistered(const WCHAR *a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  EnterCriticalSection(&CriticalSection);
  v8 = &CriticalSection;
  if ( dword_1805C6364 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_1805C6364);
    if ( dword_1805C6364 == -1 )
    {
      _InterlockedExchange(&dword_1805C6368, 0);
      Init_thread_footer(&dword_1805C6364);
    }
  }
  _m_prefetchw(&dword_1805C6368);
  v2 = dword_1805C6368;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_1805C6368, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    goto LABEL_10;
  v4 = anonymous_namespace_::EnsurePackageRegistered(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange(&dword_1805C6368, 1);
LABEL_10:
    v5 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB6,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return v5;
}
