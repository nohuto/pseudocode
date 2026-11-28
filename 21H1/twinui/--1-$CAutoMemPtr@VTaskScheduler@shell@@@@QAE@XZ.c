/*
 * XREFs of ??1?$CAutoMemPtr@VTaskScheduler@shell@@@@QAE@XZ @ 0x102A990C
 * Callers:
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(_DWORD *this)
{
  _DWORD **v1; // edi

  v1 = (_DWORD **)*this;
  *this = 0;
  if ( v1 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v1[4] + 8))(*(_DWORD *)(*v1[4] + 8), v1[4]);
    operator delete(v1);
  }
}
