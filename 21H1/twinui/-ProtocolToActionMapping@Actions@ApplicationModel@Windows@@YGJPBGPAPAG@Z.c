/*
 * XREFs of ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z @ 0x101A6969
 * Callers:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall Windows::ApplicationModel::Actions::ProtocolToActionMapping(const WCHAR *a1, unsigned __int16 **a2)
{
  int v3; // edi
  struct ActionCastMapping **v4; // esi
  char *v5; // ecx
  __int16 v6; // ax

  *a2 = 0;
  v3 = -2147023728;
  v4 = &`anonymous namespace'::c_ActionCastMapping;
  while ( CompareStringOrdinal((LPCWCH)v4[1], -1, a1, -1, 1) != 2 )
  {
    v4 += 4;
    if ( v4 == (struct ActionCastMapping **)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return v3;
  }
  v5 = (char *)*v4;
  do
  {
    v6 = *(_WORD *)v5;
    v5 += 2;
  }
  while ( v6 );
  return _AllocStringWorker<CTCoAllocPolicy>(
           (unsigned __int16 *)*v4,
           (v5 - ((char *)*v4 + 2)) >> 1,
           (v5 - ((char *)*v4 + 2)) >> 1,
           a2);
}
