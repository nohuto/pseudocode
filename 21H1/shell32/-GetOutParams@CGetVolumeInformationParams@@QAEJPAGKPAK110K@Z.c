/*
 * XREFs of ?GetOutParams@CGetVolumeInformationParams@@QAEJPAGKPAK110K@Z @ 0x69B56CCE
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x69B58D7C (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CGetVolumeInformationParams::GetOutParams(
        CGetVolumeInformationParams *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-8h]

  if ( a2 )
    v9 = StringCchCopyW(a3, (char *)a2, (unsigned __int16 *)this + 271, v11, v12);
  else
    v9 = 0;
  if ( v9 < 0
    || (!a7 ? (v9 = 0) : (v9 = StringCchCopyW(a8, (char *)a7, (unsigned __int16 *)this + 538, v11, v12)), v9 < 0) )
  {
    if ( a2 )
      *a2 = 0;
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    if ( a4 )
      *a4 = *((_DWORD *)this + 266);
    if ( a5 )
      *a5 = *((_DWORD *)this + 267);
    if ( a6 )
      *a6 = *((_DWORD *)this + 268);
  }
  return v9;
}
