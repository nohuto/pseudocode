/*
 * XREFs of ?Destroy@CAppListHelper@@QAEXXZ @ 0x102B218D
 * Callers:
 *     ??1CSimpleAppList@@UAE@XZ @ 0x102B1ECC (--1CSimpleAppList@@UAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CAppListHelper::Destroy(CAppListHelper *this)
{
  HWND v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // esi

  v2 = (HWND)*((_DWORD *)this + 2);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 28);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  LeaveCriticalSection(v3);
  if ( v2 )
    DestroyWindow(v2);
}
