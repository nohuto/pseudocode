/*
 * XREFs of ?GetRemotePath@CMtPtRemote@@UAEJPAGK@Z @ 0x69C52240
 * Callers:
 *     ?_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z @ 0x69C5267A (-_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __thiscall CMtPtRemote::GetRemotePath(CMtPtRemote *this, unsigned __int16 *a2, unsigned int a3)
{
  int result; // eax
  int v4; // edx
  unsigned __int16 *v5; // edx
  unsigned int v6; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  result = -2147467259;
  *a2 = 0;
  v4 = *((_DWORD *)this + 139);
  if ( !*(_DWORD *)(v4 + 168) )
  {
    v5 = *(unsigned __int16 **)(v4 + 156);
    if ( *v5 )
      return StringCchCopyW(a3, (char *)a2, v5, v6, savedregs);
  }
  return result;
}
