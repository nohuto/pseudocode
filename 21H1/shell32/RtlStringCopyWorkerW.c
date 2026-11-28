/*
 * XREFs of RtlStringCopyWorkerW @ 0x69CEA2AA
 * Callers:
 *     ?RtlStringCchCatW@@YGJPAGIPBG@Z @ 0x69CEA243 (-RtlStringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?RtlStringCchCopyW@@YGJPAGIPBG@Z @ 0x69CEA275 (-RtlStringCchCopyW@@YGJPAGIPBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall RtlStringCopyWorkerW(_WORD *a1, int a2, int a3, int a4, int a5)
{
  int v5; // esi
  int v6; // eax
  __int16 v7; // di

  if ( !a2 )
    goto LABEL_7;
  v5 = 2147483646;
  v6 = a4 - (_DWORD)a1;
  do
  {
    if ( !v5 )
      break;
    v7 = *(_WORD *)((char *)a1 + v6);
    if ( !v7 )
      break;
    *a1++ = v7;
    --v5;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
LABEL_7:
    --a1;
  *a1 = 0;
  return a2 != 0 ? 0 : -2147483643;
}
