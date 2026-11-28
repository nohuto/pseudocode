/*
 * XREFs of ??1CRefThread@@MAE@XZ @ 0x1035D005
 * Callers:
 *     ??_GCDuiRefThread@@MAEPAXI@Z @ 0x1035D240 (--_GCDuiRefThread@@MAEPAXI@Z.c)
 *     ??_ECRefThread@@MAEPAXI@Z @ 0x1035D290 (--_ECRefThread@@MAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CRefThread::~CRefThread(CRefThread *this)
{
  _DWORD *v2; // eax
  CRefThread *v3; // ecx
  CRefThread *v4; // [esp+4h] [ebp-4h] BYREF

  v2 = (_DWORD *)*((_DWORD *)this + 1);
  *(_DWORD *)this = &CRefThread::`vftable';
  *v2 = 1000;
  GetProcessReference(&v4);
  v3 = v4;
  if ( v4 == this )
  {
    SetProcessReference(0);
    v3 = v4;
  }
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, CRefThread *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  **((_DWORD **)this + 1) = 0;
}
