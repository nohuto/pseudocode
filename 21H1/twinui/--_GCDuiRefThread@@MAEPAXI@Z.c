/*
 * XREFs of ??_GCDuiRefThread@@MAEPAXI@Z @ 0x1035D240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRefThread@@MAE@XZ @ 0x1035D005 (--1CRefThread@@MAE@XZ.c)
 */

CDuiRefThread *__thiscall CDuiRefThread::`scalar deleting destructor'(CDuiRefThread *this, char a2)
{
  bool v3; // zf

  v3 = *((_BYTE *)this + 20) == 0;
  *(_DWORD *)this = &CDuiRefThread::`vftable'{for `CRefThread'};
  *((_DWORD *)this + 4) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  if ( !v3 )
  {
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
    *((_BYTE *)this + 20) = 0;
  }
  CRefThread::~CRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
