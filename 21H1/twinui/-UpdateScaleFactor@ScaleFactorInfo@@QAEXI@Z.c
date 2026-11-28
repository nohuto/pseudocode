/*
 * XREFs of ?UpdateScaleFactor@ScaleFactorInfo@@QAEXI@Z @ 0x103EACF3
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x103EAAE0 (-UpdateScaleFactorForMonitor@ScaleFactorCache@@KGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KGXW4ContextOperation@1@I@Z @ 0x103EAC9A (-SqmScaleFactorChanged@ScaleFactorInfo@@KGXW4ContextOperation@1@I@Z.c)
 */

void __thiscall ScaleFactorInfo::UpdateScaleFactor(_FILETIME *this, unsigned int a2)
{
  int v2; // edi
  int dwLowDateTime; // eax
  _FILETIME *v5; // ecx
  DWORD v6; // edx
  DWORD dwHighDateTime; // ebx
  int v8; // edi
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  SystemTimeAsFileTime.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = this->dwLowDateTime;
  if ( (int)this->dwLowDateTime <= 0 )
  {
LABEL_5:
    if ( dwLowDateTime < 10 )
    {
      LOBYTE(this[44].dwHighDateTime) = 1;
      this[4 * dwLowDateTime + 5].dwLowDateTime = a2;
      this[4 * ++this->dwLowDateTime] = SystemTimeAsFileTime;
      ScaleFactorInfo::SqmScaleFactorChanged(0, a2);
    }
  }
  else
  {
    v5 = this + 5;
    while ( 1 )
    {
      ++v2;
      if ( v5->dwLowDateTime == a2 )
        break;
      v5 += 4;
      if ( v2 >= dwLowDateTime )
        goto LABEL_5;
    }
    v6 = SystemTimeAsFileTime.dwLowDateTime;
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
    v8 = 4 * v2;
    if ( (__int64)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&this[v8]) >= 6048000000000LL )
    {
      LOBYTE(this[44].dwHighDateTime) = 1;
      this[v8].dwLowDateTime = v6;
      this[v8].dwHighDateTime = dwHighDateTime;
    }
  }
}
