/*
 * XREFs of ?Init@CFTEnumAssocInfo@@UAGJKPBGK@Z @ 0x69C5DA50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __stdcall CFTEnumAssocInfo::Init(CFTEnumAssocInfo *this, unsigned int a2, unsigned __int16 *a3, unsigned int a4)
{
  unsigned int v4; // eax
  int v5; // esi
  char *v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  v4 = a2 & 3;
  v5 = -2147024809;
  if ( v4 == 2 || v4 == 1 || (a2 & 4) != 0 )
  {
    v5 = 0;
    *((_DWORD *)this + 2) = a2;
    *((_DWORD *)this + 133) = a4;
    v6 = (char *)this + 12;
    if ( a3 )
      StringCchCopyW(260, v6, a3, v8, savedregs);
    else
      *(_WORD *)v6 = 0;
  }
  return v5;
}
