/*
 * XREFs of ?_GetBurnXFactor@CCDBurn@@CGXJJPAJ0@Z @ 0x69A2F4FE
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31308 (-_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge CCDBurn::_GetBurnXFactor(int a1@<edx>, int a2@<ecx>, int *a3, _DWORD *a4, int *a5, int *a6)
{
  int v6; // eax
  int v7; // edx
  int v8; // ecx

  v6 = 100 * a2 / a1 / 100;
  v7 = 100 * a2 / a1 % 100;
  v8 = v6;
  *a4 = 0;
  if ( v6 == 2 && v7 >= 30 )
  {
    if ( v7 <= 50 )
    {
      *a4 = 4;
      goto LABEL_9;
    }
  }
  else if ( v7 <= 50 )
  {
    goto LABEL_7;
  }
  v8 = v6 + 1;
LABEL_7:
  if ( !v8 )
    v8 = 1;
LABEL_9:
  *a3 = v8;
}
