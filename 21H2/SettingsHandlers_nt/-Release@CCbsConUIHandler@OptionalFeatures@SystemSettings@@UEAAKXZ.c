/*
 * XREFs of ?Release@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAKXZ @ 0x180168ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::Release(
        SystemSettings::OptionalFeatures::CCbsConUIHandler *this)
{
  signed __int32 v2; // eax
  bool v3; // zf
  bool v4; // sf
  bool v5; // of
  __int64 result; // rax
  void *v7; // rcx

  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF);
  v5 = __OFSUB__(v2, 1);
  v3 = v2 == 1;
  v4 = v2 - 1 < 0;
  result = (unsigned int)(v2 - 1);
  if ( v4 ^ v5 | v3 )
  {
    if ( this )
    {
      *(_QWORD *)this = &SystemSettings::OptionalFeatures::CCbsConUIHandler::`vftable';
      v7 = (void *)*((_QWORD *)this + 2);
      if ( v7 )
      {
        CoTaskMemFree(v7);
        *((_QWORD *)this + 2) = 0LL;
      }
      *((_QWORD *)this + 3) = 0LL;
      *((_QWORD *)this + 4) = 0LL;
      operator delete(this);
    }
    return 0LL;
  }
  return result;
}
