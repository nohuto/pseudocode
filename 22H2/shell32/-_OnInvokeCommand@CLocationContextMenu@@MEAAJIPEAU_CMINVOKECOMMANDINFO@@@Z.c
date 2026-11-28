/*
 * XREFs of ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180522DF0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x180522CA8 (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocationContextMenu::_OnInvokeCommand(
        CLocationContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST *v5; // rax
  LPITEMIDLIST *v6; // rdi
  IUnknown *v7; // rsi

  if ( a2 == 17 )
  {
    v5 = (LPITEMIDLIST *)operator new(0x10uLL);
    v6 = v5;
    if ( v5 )
      *(_OWORD *)v5 = 0LL;
    else
      v6 = 0LL;
    if ( v6 )
    {
      v7 = (IUnknown *)*((_QWORD *)this + 8);
      Error = SHGetIDListFromObject(*((IUnknown **)this + 7), v6);
      if ( Error >= 0 )
        Error = SHGetIDListFromObject(v7, v6 + 1);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CRemoveLocationTask::s_RemoveLocation, v6, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)v6);
      return (unsigned int)Error;
    }
    return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
