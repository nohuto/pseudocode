/*
 * XREFs of ?GetDDECommands@@YGPAIPAGPBU_DDECOMMANDINFO@@H@Z @ 0x69C6F40D
 * Callers:
 *     ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C (-HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z.c)
 * Callees:
 *     ?GetCommandName@@YGPBGPBGPBU_DDECOMMANDINFO@@PAI@Z @ 0x69C6F2BF (-GetCommandName@@YGPBGPBGPBU_DDECOMMANDINFO@@PAI@Z.c)
 *     ?GetOneParameter@@YGPAGPBGPAGPAIH@Z @ 0x69C6F722 (-GetOneParameter@@YGPAGPBGPAGPAIH@Z.c)
 *     ?SkipWhite@@YGPBGPBG@Z @ 0x69C6FF71 (-SkipWhite@@YGPBGPBG@Z.c)
 */

unsigned int *__userpurge GetDDECommands@<eax>(
        _WORD *a1@<ecx>,
        unsigned __int16 *a2,
        const struct _DDECOMMANDINFO *a3,
        int a4)
{
  int v5; // ebx
  char *v6; // edi
  unsigned int *result; // eax
  int v8; // ecx
  char *v9; // eax
  unsigned __int16 *v10; // esi
  int v11; // ebx
  const unsigned __int16 *v12; // esi
  __int16 v13; // ax
  unsigned int v14; // esi
  __int16 v15; // cx
  int v16; // ecx
  char *v17; // eax
  unsigned __int16 *v18; // eax
  unsigned __int16 *OneParameter; // edx
  SIZE_T v20; // [esp-8h] [ebp-38h]
  SIZE_T v21; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v22; // [esp+0h] [ebp-30h]
  const struct _DDECOMMANDINFO *v23; // [esp+0h] [ebp-30h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-30h]
  unsigned int *v25; // [esp+0h] [ebp-30h]
  unsigned int *v26; // [esp+4h] [ebp-2Ch]
  int v27; // [esp+18h] [ebp-18h]
  int v28; // [esp+1Ch] [ebp-14h]
  int dwBytes; // [esp+20h] [ebp-10h]
  int dwBytes_4; // [esp+24h] [ebp-Ch]
  int v31; // [esp+28h] [ebp-8h]
  unsigned int v32; // [esp+2Ch] [ebp-4h]

  v32 = 128;
  LODWORD(v21) = 512;
  v28 = 0;
  v5 = 0;
  v31 = 0;
  v6 = (char *)GlobalAlloc(0x40u, v21);
  result = 0;
  if ( v6 )
  {
    if ( *a1 )
    {
      while ( 1 )
      {
        v8 = *SkipWhite(v22);
        if ( !(_WORD)v8 )
          break;
        if ( v8 != 91 )
          goto LABEL_30;
        if ( v5 + 2 >= v32 )
        {
          v32 += 128;
          HIDWORD(v20) = 2;
          LODWORD(v20) = 4 * v32;
          v9 = (char *)GlobalReAlloc(v6, v20, (UINT)v23);
          if ( !v9 )
            goto LABEL_30;
          v6 = v9;
        }
        v10 = (unsigned __int16 *)&v6[4 * v5];
        GetCommandName(v10, v23, v26);
        if ( *(_DWORD *)v10 == -1 )
          goto LABEL_30;
        if ( a2 && *(_DWORD *)v10 == 2 )
          v31 = 1;
        dwBytes_4 = 0;
        v11 = v5 + 1;
        v12 = SkipWhite(v24);
        if ( *v12 == 40 )
        {
          v13 = *SkipWhite(v22);
          if ( v13 != 41 )
          {
            v14 = v32;
            v15 = v13;
            v27 = 4 * v11;
            dwBytes = 4 * v32 + 512;
            while ( v15 )
            {
              v16 = dwBytes_4;
              if ( v11 + dwBytes_4 + 2 >= v14 )
              {
                v17 = (char *)GlobalReAlloc(v6, (unsigned int)dwBytes | 0x200000000LL, (UINT)v25);
                if ( !v17 )
                  goto LABEL_30;
                v16 = dwBytes_4;
                v14 += 128;
                dwBytes += 512;
                v6 = v17;
                v32 = v14;
              }
              v18 = (unsigned __int16 *)v31;
              if ( v31 )
              {
                v18 = v16 == 0 ? (unsigned __int16 *)v31 : 0;
                v31 = (int)v18;
              }
              dwBytes_4 = v16 + 1;
              v27 += 4;
              OneParameter = GetOneParameter((const unsigned __int16 *)&v6[v27], v18, v25, (int)v26);
              if ( !OneParameter )
                break;
              if ( *OneParameter )
              {
                v15 = *SkipWhite((const unsigned __int16 *)v25);
                if ( v15 != 41 )
                  continue;
              }
              goto LABEL_24;
            }
            goto LABEL_30;
          }
LABEL_24:
          v12 = SkipWhite((const unsigned __int16 *)v25);
        }
        *(_DWORD *)&v6[4 * v11] = dwBytes_4;
        v5 = dwBytes_4 + v11 + 1;
        ++v28;
        if ( *v12 != 93 )
          goto LABEL_30;
        if ( !v12[1] )
          goto LABEL_27;
      }
      if ( v28 )
        goto LABEL_27;
LABEL_30:
      GlobalFree(v6);
      return 0;
    }
    else
    {
LABEL_27:
      *(_DWORD *)&v6[4 * v5] = -1;
      return (unsigned int *)v6;
    }
  }
  return result;
}
