/*
 * XREFs of _ICI2ICIX@12 @ 0x69904A70
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69904CA0 (-InvokeCommand@CRegistryVerbsContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69AD6D90 (-InvokeCommand@CFindExtensionsMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA4CD0 (-InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB5020 (-InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?ThunkStrToWide@@YGPAGPBDPAGK@Z @ 0x69A608C8 (-ThunkStrToWide@@YGPAGPBDPAGK@Z.c)
 */

int __fastcall ICI2ICIX(int *Src, LPCCH *a2, int *a3)
{
  signed int v4; // ebx
  int v6; // eax
  char *v8; // esi
  char *v9; // eax
  unsigned int v10; // ebx
  char *v11; // eax
  char *v12; // eax
  bool v13; // zf
  int v14; // esi
  unsigned __int16 *v15; // eax
  int v16; // esi
  const CHAR *v17; // eax
  const CHAR *v18; // [esp-10h] [ebp-34h]
  const CHAR *v19; // [esp-10h] [ebp-34h]
  size_t v20; // [esp-4h] [ebp-28h]
  size_t v21; // [esp-4h] [ebp-28h]
  char *v22; // [esp-4h] [ebp-28h]
  unsigned int v23; // [esp+0h] [ebp-24h]
  unsigned int v24; // [esp+0h] [ebp-24h]
  unsigned int v25; // [esp+0h] [ebp-24h]
  unsigned int v26; // [esp+0h] [ebp-24h]
  unsigned __int16 *v27; // [esp+0h] [ebp-24h]
  unsigned __int16 *v28; // [esp+0h] [ebp-24h]
  unsigned __int16 *v29; // [esp+0h] [ebp-24h]
  unsigned __int16 *v30; // [esp+0h] [ebp-24h]
  unsigned int *v31; // [esp+4h] [ebp-20h]
  unsigned int *v32; // [esp+4h] [ebp-20h]
  unsigned int *v33; // [esp+4h] [ebp-20h]
  void **v34; // [esp+4h] [ebp-20h]
  unsigned int v35; // [esp+4h] [ebp-20h]
  unsigned int v36; // [esp+4h] [ebp-20h]
  unsigned int v37; // [esp+4h] [ebp-20h]
  unsigned int v38; // [esp+4h] [ebp-20h]
  void *v39; // [esp+Ch] [ebp-18h] BYREF
  char *v40; // [esp+10h] [ebp-14h]
  char *v41; // [esp+14h] [ebp-10h]
  char *cwchBuf; // [esp+18h] [ebp-Ch]
  char *v43; // [esp+1Ch] [ebp-8h]
  unsigned int v44; // [esp+20h] [ebp-4h] BYREF

  *a3 = 0;
  v4 = -2147024809;
  if ( (unsigned int)*Src >= 0x24 && (unsigned int)*a2 >= 0x40 )
  {
    LODWORD(v20) = 64;
    v4 = 0;
    memset(a2, 0, v20);
    v6 = *Src;
    if ( (unsigned int)*Src > 0x40 )
      v6 = 64;
    LODWORD(v21) = v6;
    memcpy(a2, Src, v21);
    *a2 = (LPCCH)64;
    if ( (unsigned int)*Src < 0x38 || (Src[1] & 0x4000) == 0 )
    {
      v8 = 0;
      v9 = (char *)MultiByteToWideChar(0, 0, a2[5], -1, 0, 0);
      v18 = a2[9];
      v10 = (unsigned int)v9;
      cwchBuf = v9;
      v11 = (char *)MultiByteToWideChar(0, 0, v18, -1, 0, 0);
      v19 = a2[4];
      v43 = v11;
      v12 = (char *)MultiByteToWideChar(0, 0, v19, -1, 0, 0);
      v13 = ((unsigned int)a2[3] & 0xFFFF0000) == 0;
      v41 = v12;
      v40 = 0;
      if ( !v13 )
      {
        v8 = (char *)MultiByteToWideChar(0, 0, a2[3], -1, 0, 0);
        v40 = v8;
      }
      v4 = SizeTAdd((int)v43, v10, (int *)&v44, v23, v31);
      if ( v4 >= 0 )
      {
        v4 = SizeTAdd((int)v8, v44, (int *)&v44, v24, v32);
        if ( v4 >= 0 )
        {
          v4 = SizeTAdd((int)v41, v44, (int *)&v44, v25, v33);
          if ( v4 >= 0 )
          {
            v4 = ULongLongToULong(2LL * v44, (unsigned int *)&v39);
            if ( v4 >= 0 )
            {
              v4 = 0;
              if ( v44 )
              {
                v4 = CTLocalAllocPolicy::Alloc(v39, (unsigned int)a3, v26, v34);
                if ( v4 >= 0 )
                {
                  v14 = *a3;
                  v15 = ThunkStrToWide(cwchBuf, v27, v35);
                  v22 = v43;
                  a2[12] = (LPCCH)v15;
                  v16 = v14 + 2 * (_DWORD)cwchBuf;
                  a2[13] = (LPCCH)ThunkStrToWide(v22, v28, v36);
                  v39 = (void *)(v16 + 2 * (_DWORD)v43);
                  a2[11] = (LPCCH)ThunkStrToWide(v41, v29, v37);
                  v17 = a2[3];
                  if ( ((unsigned int)v17 & 0xFFFF0000) != 0 )
                    v17 = (const CHAR *)ThunkStrToWide(v40, v30, v38);
                  a2[10] = v17;
                }
              }
            }
          }
        }
      }
      a2[1] = (LPCCH)((unsigned int)a2[1] | 0x4000);
    }
  }
  return v4;
}
