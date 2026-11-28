/*
 * XREFs of ?EjectAsync@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55E60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??_GEjectParams@@QAEPAXI@Z @ 0x69B55955 (--_GEjectParams@@QAEPAXI@Z.c)
 */

unsigned int __thiscall CMtPtLocal::EjectAsync(CMtPtLocal *this, CMountPoint *a2)
{
  unsigned int v3; // esi
  CMountPoint **v4; // edi
  signed int LastError; // eax
  unsigned int v6; // ecx
  bool v7; // sf

  v3 = -2147024882;
  v4 = (CMountPoint **)operator new(8u);
  if ( v4 )
  {
    *v4 = this;
    v4[1] = a2;
    _InterlockedIncrement((volatile signed __int32 *)this + 7);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    if ( SHCreateThread(CMtPtLocal::_EjectThreadProc, v4, 8u, 0) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      v7 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v3 = -2147467259;
      EjectParams::`scalar deleting destructor'(v4, v6);
    }
  }
  return v3;
}
