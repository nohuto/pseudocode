/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD27C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CConfirmationInterrupt::GetTitle(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  int v2; // esi
  int v3; // ebx
  unsigned int v4; // edi
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const struct _GUID *v8; // [esp+4h] [ebp-Ch]

  v2 = 0;
  v3 = -2147467259;
  *a2 = 0;
  v4 = 0;
  while ( !IsEqualGUID(v7, v8) )
  {
    v4 += 52;
    ++v2;
    if ( v4 >= 0xAF8 )
      return v3;
  }
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v4,
           v5,
           ResourceStringAllocCopyExCoAlloc,
           v5,
           (void **)a2);
}
