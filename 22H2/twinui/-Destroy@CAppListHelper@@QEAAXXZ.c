/*
 * XREFs of ?Destroy@CAppListHelper@@QEAAXXZ @ 0x180293E10
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ @ 0x180293974 (--1CSimpleAppList@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppListHelper::Destroy(CAppListHelper *this)
{
  HWND v1; // rsi

  v1 = (HWND)*((_QWORD *)this + 2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( v1 )
    DestroyWindow(v1);
}
