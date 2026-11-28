/*
 * XREFs of wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___ @ 0x1805A575C
 * Callers:
 *     _DesktopData::ReadWorkspaces_::_1_::dtor$1 @ 0x180161C41 (_DesktopData--ReadWorkspaces_--_1_--dtor$1.c)
 *     _DesktopData::LinkTo_::_1_::dtor$1 @ 0x1805A5ECC (_DesktopData--LinkTo_--_1_--dtor$1.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___::_ScopeExitFn__lambda_f409f030440d28170f5164f5b26f4438___(
        __int64 *a1)
{
  __int64 v1; // rax
  void *v2; // rcx

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = *(void **)(v1 + 72);
    *(_QWORD *)(v1 + 72) = 0LL;
    if ( v2 )
      CZeroInitNew::operator delete(v2);
  }
}
