/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UAGJPBGK@Z @ 0x6995F8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_LoadVersionInfo@@YGJPBGKPAPAX@Z @ 0x6995F90F (-_LoadVersionInfo@@YGJPBGKPAPAX@Z.c)
 */

int __userpurge CVersionPropertyStore::Initialize@<eax>(
        unsigned int a1@<esi>,
        CVersionPropertyStore *this,
        unsigned __int16 *a3,
        char a4)
{
  int result; // eax
  unsigned int v5; // [esp-4h] [ebp-4h]
  unsigned int v6; // [esp-4h] [ebp-4h]
  void **savedregs; // [esp+0h] [ebp+0h]
  void **savedregsa; // [esp+0h] [ebp+0h]
  const unsigned __int16 *savedregsb; // [esp+0h] [ebp+0h]

  result = -2147287035;
  if ( (a4 & 2) == 0 )
  {
    result = _LoadVersionInfo((const unsigned __int16 *)this + 10, a1, savedregs);
    if ( result >= 0 )
    {
      result = _LoadVersionInfo((const unsigned __int16 *)this + 12, v5, savedregsa);
      if ( result >= 0 )
        return StringCchCopyW(260, (char *)this + 28, a3, v6, savedregsb);
    }
  }
  return result;
}
