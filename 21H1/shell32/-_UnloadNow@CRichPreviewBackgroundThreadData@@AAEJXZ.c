/*
 * XREFs of ?_UnloadNow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C651C0
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C6465D (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 */

int __thiscall CRichPreviewBackgroundThreadData::_UnloadNow(CRichPreviewBackgroundThreadData *this)
{
  int v2; // ebx
  int v3; // ecx

  v2 = -2147467259;
  if ( *((_DWORD *)this + 17) && *((_DWORD *)this + 9) )
  {
    if ( !ResetEvent(*((HANDLE *)this + 20)) )
      goto LABEL_7;
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 17) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 17) + 24),
           *((_DWORD *)this + 17));
    IUnknown_SetSite(*((IUnknown **)this + 17), 0);
    CRichPreviewBackgroundThreadData::_CleanupTempFile((LPCWSTR *)this);
    *((_DWORD *)this + 9) = 0;
    v3 = *((_DWORD *)this + 19);
    *((_DWORD *)this + 19) = 0;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    if ( !SetEvent(*((HANDLE *)this + 20)) )
LABEL_7:
      GetLastError();
  }
  return v2;
}
