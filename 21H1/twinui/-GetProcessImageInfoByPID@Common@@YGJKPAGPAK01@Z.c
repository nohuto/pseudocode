/*
 * XREFs of ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x100B51B4 (-GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z @ 0x101DF639 (-GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E14DB (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     StringLengthWorkerW_0 @ 0x1012FC0C (StringLengthWorkerW_0.c)
 */

int __userpurge Common::GetProcessImageInfoByPID@<eax>(
        char *a1@<edx>,
        int a2@<ecx>,
        Common *this,
        char *a4,
        unsigned __int16 *a5,
        unsigned int *a6,
        unsigned __int16 *a7,
        unsigned int *a8)
{
  signed int v9; // edi
  int v10; // ebx
  int v11; // esi
  HANDLE v12; // eax
  bool v13; // sf
  wchar_t *v14; // esi
  char *v15; // ecx
  wchar_t *v16; // esi
  HRESULT v17; // eax
  unsigned int v18; // eax
  int v19; // ebx
  unsigned int v20; // edx
  int v21; // esi
  __int16 v22; // ax
  signed int v24; // eax
  bool v25; // sf
  signed int LastError; // eax
  _BYTE v27[12]; // [esp-4h] [ebp-850h]
  unsigned int v28; // [esp+0h] [ebp-84Ch]
  const unsigned __int16 *v29; // [esp+4h] [ebp-848h]
  size_t *v30; // [esp+8h] [ebp-844h]
  wchar_t psz[2]; // [esp+Ch] [ebp-840h] BYREF
  DWORD dwSize; // [esp+10h] [ebp-83Ch] BYREF
  HANDLE hObject; // [esp+14h] [ebp-838h]
  int *v34; // [esp+18h] [ebp-834h]
  char *v35; // [esp+1Ch] [ebp-830h]
  unsigned __int16 v36[2]; // [esp+20h] [ebp-82Ch] BYREF
  char *v37; // [esp+24h] [ebp-828h]
  WCHAR ExeName[1040]; // [esp+28h] [ebp-824h] BYREF

  *(_DWORD *)v36 = this;
  v35 = a4;
  v37 = a1;
  *(_DWORD *)v27 = 2080;
  v34 = (int *)a5;
  v9 = 0;
  v10 = 0;
  memset(ExeName, 0, *(size_t *)v27);
  dwSize = 1040;
  *(_DWORD *)v27 = a2;
  v11 = 0;
  v12 = OpenProcess(0x1000u, 0, *(DWORD *)v27);
  hObject = v12;
  if ( v12 )
  {
LABEL_2:
    if ( !QueryFullProcessImageNameW(v12, 0, ExeName, &dwSize) )
    {
      LastError = GetLastError();
      v9 = LastError;
      v13 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_4:
        if ( v13 )
        {
LABEL_26:
          if ( hObject )
            CloseHandle(hObject);
          if ( v9 >= 0 )
          {
            v9 = v10;
            if ( v10 >= 0 )
              return v11;
          }
          return v9;
        }
        v14 = _wcsrchr((const wchar_t *)ExeName, 0x5Cu);
        if ( !v14 )
        {
          v9 = -2147418113;
LABEL_25:
          v11 = 0;
          goto LABEL_26;
        }
        v15 = v37;
        *v14 = 0;
        v16 = v14 + 1;
        if ( !v15
          || (!v16
            ? (v10 = -2147024809)
            : (v17 = StringLengthWorkerW_0(psz, *(size_t *)&v27[4], v30), v15 = v37, v10 = v17),
              v10 < 0 ? (v37 = 0) : (v37 = *(char **)psz),
              v10 < 0) )
        {
LABEL_24:
          if ( v35 )
          {
            v11 = StringCchLengthW(v36, *(unsigned int *)&v27[4], *(unsigned int **)&v27[8]);
            if ( v11 >= 0 )
            {
              v11 = StringCchCopyW(*v34, v35, (unsigned __int16 *)ExeName, v28, v29);
              *v34 = *(_DWORD *)v36 + 1;
            }
            goto LABEL_26;
          }
          goto LABEL_25;
        }
        v10 = 0;
        v18 = **(_DWORD **)v36;
        if ( !**(_DWORD **)v36 || v18 > 0x7FFFFFFF )
          v10 = -2147024809;
        if ( v10 < 0 )
        {
          if ( !v18 )
            goto LABEL_23;
        }
        else
        {
          v19 = **(_DWORD **)v36;
          if ( !v18 )
            goto LABEL_32;
          v20 = 2147483646 - v18;
          v21 = (char *)v16 - v15;
          do
          {
            if ( !(v20 + v19) )
              break;
            v22 = *(_WORD *)&v15[v21];
            if ( !v22 )
              break;
            *(_WORD *)v15 = v22;
            v15 += 2;
            --v19;
          }
          while ( v19 );
          if ( !v19 )
LABEL_32:
            v15 -= 2;
          v10 = v19 != 0 ? 0 : -2147024774;
        }
        *(_WORD *)v15 = 0;
LABEL_23:
        **(_DWORD **)v36 = v37 + 1;
        goto LABEL_24;
      }
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    v13 = v9 < 0;
    goto LABEL_4;
  }
  v24 = GetLastError();
  v9 = v24;
  v25 = v24 < 0;
  if ( v24 > 0 )
  {
    v9 = (unsigned __int16)v24 | 0x80070000;
    v25 = 1;
  }
  if ( !v25 )
  {
    v12 = hObject;
    goto LABEL_2;
  }
  return v9;
}
