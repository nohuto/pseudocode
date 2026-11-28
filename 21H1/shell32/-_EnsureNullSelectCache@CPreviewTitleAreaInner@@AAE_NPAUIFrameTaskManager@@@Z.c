/*
 * XREFs of ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AAE_NPAUIFrameTaskManager@@@Z @ 0x69BEDE41
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEE4EC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AAEJPAI@Z @ 0x698F71F2 (-_GetSelectedCount@CPreviewTitleAreaInner@@AAEJPAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __userpurge CPreviewTitleAreaInner::_EnsureNullSelectCache@<al>(
        CPreviewTitleAreaInner *this@<ecx>,
        int a2@<esi>,
        struct IFrameTaskManager *a3)
{
  bool v3; // bl
  int v5; // ecx
  int v6; // ecx
  char v8; // [esp+8h] [ebp-18h]
  void *v9; // [esp+Ch] [ebp-14h] BYREF
  void *ppvOut; // [esp+10h] [ebp-10h] BYREF
  unsigned int v11; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v12; // [esp+18h] [ebp-8h] BYREF

  v3 = 1;
  v8 = 1;
  if ( CPreviewTitleAreaInner::_GetSelectedCount((IUnknown **)this, a2, (unsigned int *)&ppvOut) < 0
    || ppvOut
    || IUnknown_QueryService(
         *((IUnknown **)this + 35),
         &IID_IFolderView,
         &_GUID_000214e3_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
  {
    goto LABEL_18;
  }
  if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))ppvOut)(
         **(_DWORD **)ppvOut,
         ppvOut,
         &_GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
         &v9,
         a2) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 12))(
           *(_DWORD *)(*(_DWORD *)v9 + 12),
           v9,
           &v11) >= 0
      && (v11 & 2) != 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           &v12) >= 0 )
    {
      v5 = *((_DWORD *)this + 47);
      v8 = 0;
      if ( !v5 )
        goto LABEL_12;
      if ( *((_DWORD *)this + 46) != v12 )
      {
        SafeRelease<ICapabilities>((int *)this + 47);
        v5 = *((_DWORD *)this + 47);
      }
      if ( v5 )
      {
        v6 = *((_DWORD *)this + 48);
        if ( v6 && *((_DWORD *)this + 41) == *(_DWORD *)(v6 + 96) )
          v3 = *(_DWORD *)(v6 + 100) != 0;
      }
      else
      {
LABEL_12:
        *((_DWORD *)this + 46) = v12;
        PSCreateMemoryPropertyStore(&_GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 47);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  if ( v8 )
LABEL_18:
    SafeRelease<ICapabilities>((int *)this + 47);
  return v3;
}
