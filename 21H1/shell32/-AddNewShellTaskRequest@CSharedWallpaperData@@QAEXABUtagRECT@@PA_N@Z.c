/*
 * XREFs of ?AddNewShellTaskRequest@CSharedWallpaperData@@QAEXABUtagRECT@@PA_N@Z @ 0x69C8B167
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z @ 0x69C8E3E3 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AAEJABUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSharedWallpaperData::AddNewShellTaskRequest(
        LPCRITICAL_SECTION lpCriticalSection,
        const struct tagRECT *a2,
        bool *a3)
{
  bool v4; // zf

  EnterCriticalSection(lpCriticalSection);
  v4 = LOBYTE(lpCriticalSection[1].RecursionCount) == 0;
  LOBYTE(lpCriticalSection[1].RecursionCount) = 1;
  LODWORD(lpCriticalSection->SpinCount) = a2->left;
  *a3 = v4;
  HIDWORD(lpCriticalSection->SpinCount) = a2->top;
  lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)a2->right;
  lpCriticalSection[1].LockCount = a2->bottom;
  LeaveCriticalSection(lpCriticalSection);
}
