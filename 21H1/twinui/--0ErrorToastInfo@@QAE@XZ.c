/*
 * XREFs of ??0ErrorToastInfo@@QAE@XZ @ 0x1011E1E3
 * Callers:
 *     ??0CRunningShareUI@@QAE@XZ @ 0x1011E1AE (--0CRunningShareUI@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

ErrorToastInfo *__thiscall ErrorToastInfo::ErrorToastInfo(ErrorToastInfo *this)
{
  ErrorToastInfo *result; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_BYTE *)this + 12) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  result = this;
  *((GUID *)this + 4) = GUID_NULL;
  return result;
}
