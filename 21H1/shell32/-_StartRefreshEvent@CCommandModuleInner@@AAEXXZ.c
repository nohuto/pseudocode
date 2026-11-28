/*
 * XREFs of ?_StartRefreshEvent@CCommandModuleInner@@AAEXXZ @ 0x698B1433
 * Callers:
 *     ?_InitRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B4330 (-_InitRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CCommandModuleInner::_StartRefreshEvent(CCommandModuleInner *this)
{
  int *v1; // esi
  int v2; // eax

  v1 = (int *)((char *)this + 172);
  v2 = *((_DWORD *)this + 43);
  if ( v2
    || (IUnknown_QueryService(
          *((IUnknown **)this + 35),
          &IID_ITrackEvents,
          &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          (void **)this + 43),
        (v2 = *v1) != 0) )
  {
    (*(void (__thiscall **)(_DWORD, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)v2 + 12))(
      *(_DWORD *)(*(_DWORD *)v2 + 12),
      v2,
      L"FolderBandModuleInner",
      0,
      0);
  }
}
