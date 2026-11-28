/*
 * XREFs of ?ChangeAlpha@@YGXPAUtagRGBQUAD@@IIIII@Z @ 0x69AA0B75
 * Callers:
 *     ?SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z @ 0x69AA0EC8 (-SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge ChangeAlpha(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        struct tagRGBQUAD *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  _BYTE *v13; // eax

  if ( a3 < (struct tagRGBQUAD *)((char *)a3 + a5) )
  {
    v9 = a4;
    v10 = a5;
    v11 = 4 * a6;
    v12 = a2 + 4 * (a1 + a6 * (_DWORD)a3) + 3;
    do
    {
      if ( a1 < a1 + a4 )
      {
        v13 = (_BYTE *)v12;
        do
        {
          *v13 = -1;
          v13 += 4;
          --v9;
        }
        while ( v9 );
        v9 = a4;
        v11 = 4 * a6;
      }
      v12 += v11;
      --v10;
    }
    while ( v10 );
  }
}
