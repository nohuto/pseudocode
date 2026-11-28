/*
 * XREFs of ?EncodeStringHelper@@YGPBGPBGPAGI@Z @ 0x69956400
 * Callers:
 *     ?s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69917EB0 (-s_Write@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IAEJPAV?$CDPALocalMem@G@@@Z @ 0x699194DA (-_EnumCountObjects@CUADBLog@@IAEJPAV-$CDPALocalMem@G@@@Z.c)
 *     ?s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69C97E60 (-s_Delete@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__userpurge EncodeStringHelper@<eax>(
        _WORD *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  _WORD *v5; // edi
  char *v6; // esi
  unsigned int v8; // eax
  int v9; // ecx

  v5 = a1;
  v6 = (char *)a3 - 1;
  a1[(_DWORD)a3 - 1] = 0;
  LOWORD(v8) = -1;
  if ( a3 == (const unsigned __int16 *)1 )
    return a1;
  do
  {
    --v6;
    if ( !(_WORD)v8 )
      break;
    v8 = *a2++;
    if ( (unsigned __int16)v8 < 0x61u || v8 > 0x7A )
    {
      if ( (unsigned __int16)(v8 - 65) <= 0x19u )
        LOWORD(v8) = (int)(v8 - 52) % -26 + ((int)(v8 - 52) % -26 < 0 ? 0x1A : 0) + 65;
    }
    else
    {
      v9 = (int)(v8 - 84) % -26;
      if ( v9 < 0 )
        LOWORD(v9) = v9 + 26;
      LOWORD(v8) = v9 + 97;
    }
    *v5++ = v8;
  }
  while ( v6 );
  return a1;
}
