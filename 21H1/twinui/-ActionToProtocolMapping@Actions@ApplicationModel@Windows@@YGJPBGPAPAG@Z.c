/*
 * XREFs of ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z @ 0x101A5C24
 * Callers:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall Windows::ApplicationModel::Actions::ActionToProtocolMapping(const WCHAR *a1, unsigned __int16 **a2)
{
  int v3; // edi
  struct ActionCastMapping **v4; // esi
  struct ActionCastMapping *v5; // ecx
  struct ActionCastMapping *v6; // edx
  __int16 v7; // ax

  *a2 = 0;
  v3 = -2147023728;
  v4 = &`anonymous namespace'::c_ActionCastMapping;
  while ( CompareStringOrdinal((LPCWCH)*v4, -1, a1, -1, 1) != 2 )
  {
    v4 += 4;
    if ( v4 == (struct ActionCastMapping **)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return v3;
  }
  v5 = v4[1];
  v6 = (struct ActionCastMapping *)((char *)v5 + 2);
  do
  {
    v7 = *(_WORD *)v5;
    v5 = (struct ActionCastMapping *)((char *)v5 + 2);
  }
  while ( v7 );
  return _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)v4[1], (v5 - v6) >> 1, (v5 - v6) >> 1, a2);
}
