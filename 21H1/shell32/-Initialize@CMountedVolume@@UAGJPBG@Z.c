/*
 * XREFs of ?Initialize@CMountedVolume@@UAGJPBG@Z @ 0x69B34D50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __stdcall CMountedVolume::Initialize(CMountedVolume *this, unsigned __int16 *a2)
{
  size_t v3; // [esp-4h] [ebp-Ch]
  unsigned int v4; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-4h]

  if ( StringCchCopyW(260, (char *)this + 12, a2, v4, v5) < 0 )
    return -2147467259;
  LODWORD(v3) = 260;
  if ( PathCchAddBackslash((PWSTR)this + 6, v3) < 0 )
    return -2147467259;
  else
    return 0;
}
