/*
 * XREFs of ?GetLatestImage@CModifiedState@@QAEJPAPAG@Z @ 0x69C88653
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CModifiedState::GetLatestImage(CModifiedState *this, unsigned __int16 **a2)
{
  struct _DPA *v2; // ecx
  int v3; // eax
  const unsigned __int16 *Ptr; // eax
  unsigned int v5; // kr00_4
  int v6; // ecx
  INT_PTR v8; // [esp-4h] [ebp-Ch]

  v2 = (struct _DPA *)*((_DWORD *)this + 2);
  if ( v2 )
    v3 = *(_DWORD *)v2;
  else
    v3 = 0;
  LODWORD(v8) = v3 - 1;
  Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v2, v8);
  v5 = wcslen(Ptr);
  return _AllocStringWorker<CTCoAllocPolicy>(Ptr, v5, v6, (char **)a2);
}
