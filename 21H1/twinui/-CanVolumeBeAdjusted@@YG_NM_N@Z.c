/*
 * XREFs of ?CanVolumeBeAdjusted@@YG_NM_N@Z @ 0x102A755E
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CGJH@Z @ 0x102A8BA3 (-_ChangeVolume@InputGlobalToolHandler@@CGJH@Z.c)
 * Callees:
 *     <none>
 */

char __userpurge CanVolumeBeAdjusted@<al>(char a1@<cl>, float a2, bool a3)
{
  char v3; // dl
  double v4; // st7
  char v5; // bl
  bool v6; // al

  v3 = 0;
  if ( !a1 )
  {
    v4 = a2;
    goto LABEL_5;
  }
  v4 = a2;
  if ( a2 > 0.9998999834060669 )
  {
LABEL_5:
    v5 = 0;
    goto LABEL_6;
  }
  v5 = 1;
LABEL_6:
  v6 = !a1 && v4 >= 0.00009999999747378752;
  if ( v5 || v6 )
    return 1;
  return v3;
}
