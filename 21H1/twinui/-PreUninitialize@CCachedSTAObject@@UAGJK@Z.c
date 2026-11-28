/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UAGJK@Z @ 0x10282560
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CCachedSTAObject::PreUninitialize(CCachedSTAObject *this, unsigned int a2)
{
  int v2; // ecx
  ULARGE_INTEGER v4; // [esp-Ch] [ebp-Ch]

  if ( a2 == 1 )
  {
    v4.HighPart = *((_DWORD *)this + 3);
    *((_DWORD *)this + 6) = 0;
    v4.LowPart = *((_DWORD *)this + 2);
    CoRevokeInitializeSpy(v4);
    IUnknown_RemoveBackReferences(*((_DWORD *)this + 5));
    v2 = *((_DWORD *)this + 5);
    if ( v2 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
      *((_DWORD *)this + 5) = 0;
    }
    TlsSetValue(*((_DWORD *)this + 4), 0);
  }
  return 0;
}
