/*
 * XREFs of ?GetVersionFromString@@YGJPBGPAK1@Z @ 0x699193E3
 * Callers:
 *     ?RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z @ 0x69918A26 (-RunOneInstallStub@@YGHPAUHKEY__@@0PBG1H_N2@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetVersionFromString@<eax>(
        int *a1@<edx>,
        const WCHAR *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  const WCHAR *v5; // edi
  unsigned __int16 v6; // si
  int v7; // ebx
  __int16 v8; // cx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // dx
  unsigned __int16 v12; // [esp+Ch] [ebp-14h]
  unsigned __int16 v14; // [esp+14h] [ebp-Ch]
  unsigned __int16 v15; // [esp+18h] [ebp-8h]
  unsigned __int16 v16; // [esp+1Ch] [ebp-4h]

  v5 = a2;
  *a1 = 0;
  v6 = 0;
  v16 = 0;
  v7 = 0;
  v15 = 0;
  v14 = 0;
  v12 = 0;
  *(_DWORD *)a3 = 0;
  if ( StrCmpCW(a2, L"-1,-1,-1,-1") )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = *v5++;
        if ( v8 == 44 || !v8 )
          break;
        if ( (unsigned __int16)(v8 - 48) > 9u )
          return -2147024809;
        v6 = v8 + 10 * v6 - 48;
      }
      if ( !v7 )
        break;
      if ( v7 != 1 )
      {
        if ( v7 == 2 )
        {
          v9 = v16;
          v14 = v6;
          v7 = 3;
        }
        else
        {
          if ( v7 != 3 )
            return -2147024809;
          v12 = v6;
          v7 = 4;
          v9 = v16;
LABEL_11:
          v6 = v14;
        }
        v10 = v15;
        goto LABEL_13;
      }
      v9 = v16;
      v10 = v6;
      v6 = v14;
      v15 = v10;
      v7 = 2;
LABEL_13:
      if ( !v8 )
      {
        *a1 = v10 | (v9 << 16);
        *(_DWORD *)a3 = v12 | (v6 << 16);
        return 0;
      }
      v6 = 0;
    }
    v9 = v6;
    v16 = v6;
    v7 = 1;
    goto LABEL_11;
  }
  *a1 = -1;
  *(_DWORD *)a3 = -1;
  return 0;
}
