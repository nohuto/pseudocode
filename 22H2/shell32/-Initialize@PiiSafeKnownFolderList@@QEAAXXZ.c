/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x180110EEC
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x18003C0EC (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

void __fastcall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  PiiSafeKnownFolderList *v1; // rsi
  PWSTR *v2; // rdi
  char *v3; // r15
  unsigned int v4; // r14d
  PWSTR v5; // r12
  DWORD LastError; // ebx
  GUID v7; // [rsp+20h] [rbp-E0h] BYREF
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  GUID v9; // [rsp+34h] [rbp-CCh]
  char v10; // [rsp+44h] [rbp-BCh]
  GUID v11; // [rsp+48h] [rbp-B8h]
  char v12; // [rsp+58h] [rbp-A8h]
  GUID v13; // [rsp+5Ch] [rbp-A4h]
  char v14; // [rsp+6Ch] [rbp-94h]
  GUID v15; // [rsp+70h] [rbp-90h]
  char v16; // [rsp+80h] [rbp-80h]
  GUID v17; // [rsp+84h] [rbp-7Ch]
  char v18; // [rsp+94h] [rbp-6Ch]
  GUID v19; // [rsp+98h] [rbp-68h]
  char v20; // [rsp+A8h] [rbp-58h]
  GUID v21; // [rsp+ACh] [rbp-54h]
  char v22; // [rsp+BCh] [rbp-44h]
  GUID v23; // [rsp+C0h] [rbp-40h]
  char v24; // [rsp+D0h] [rbp-30h]
  GUID v25; // [rsp+D4h] [rbp-2Ch]
  char v26; // [rsp+E4h] [rbp-1Ch]
  GUID v27; // [rsp+E8h] [rbp-18h]
  char v28; // [rsp+F8h] [rbp-8h]
  GUID v29; // [rsp+FCh] [rbp-4h]
  char v30; // [rsp+10Ch] [rbp+Ch]
  GUID v31; // [rsp+110h] [rbp+10h]
  char v32; // [rsp+120h] [rbp+20h]
  GUID v33; // [rsp+124h] [rbp+24h]
  char v34; // [rsp+134h] [rbp+34h]
  GUID v35; // [rsp+138h] [rbp+38h]
  char v36; // [rsp+148h] [rbp+48h]
  GUID v37; // [rsp+14Ch] [rbp+4Ch]
  char v38; // [rsp+15Ch] [rbp+5Ch]
  GUID v39; // [rsp+160h] [rbp+60h]
  char v40; // [rsp+170h] [rbp+70h]
  GUID v41; // [rsp+174h] [rbp+74h]
  char v42; // [rsp+184h] [rbp+84h]
  GUID v43; // [rsp+188h] [rbp+88h]
  char v44; // [rsp+198h] [rbp+98h]
  GUID v45; // [rsp+19Ch] [rbp+9Ch]
  char v46; // [rsp+1ACh] [rbp+ACh]
  GUID v47; // [rsp+1B0h] [rbp+B0h]
  char v48; // [rsp+1C0h] [rbp+C0h]
  GUID v49; // [rsp+1C4h] [rbp+C4h]
  char v50; // [rsp+1D4h] [rbp+D4h]
  GUID v51; // [rsp+1D8h] [rbp+D8h]
  char v52; // [rsp+1E8h] [rbp+E8h]
  GUID v53; // [rsp+1ECh] [rbp+ECh]
  char v54; // [rsp+1FCh] [rbp+FCh]

  v1 = this;
  v8 = 51;
  v7 = FOLDERID_SkyDriveDocuments;
  v10 = 52;
  v12 = 53;
  v9 = FOLDERID_SkyDriveCameraRoll;
  v14 = 54;
  v16 = 50;
  v11 = FOLDERID_SkyDrivePictures;
  v18 = 11;
  v20 = 110;
  v13 = FOLDERID_SkyDriveMusic;
  v22 = 111;
  v24 = 112;
  v15 = FOLDERID_OneDrive;
  v26 = 113;
  v28 = 114;
  v17 = FOLDERID_Profile;
  v30 = 115;
  v32 = 116;
  v19 = FOLDERID_ComputerFolder;
  v34 = 117;
  v36 = 118;
  v21 = FOLDERID_ControlPanelFolder;
  v38 = 22;
  v40 = 23;
  v23 = FOLDERID_RecycleBinFolder;
  v42 = 24;
  v44 = 25;
  v25 = FOLDERID_Fonts;
  v46 = 26;
  v48 = 27;
  v27 = FOLDERID_ProgramFilesX86;
  v50 = 28;
  v52 = 29;
  v29 = FOLDERID_ProgramFilesX64;
  v54 = 30;
  v31 = FOLDERID_ProgramFiles;
  v33 = FOLDERID_Windows;
  v35 = FOLDERID_HomeGroup;
  v37 = FOLDERID_Desktop;
  v39 = FOLDERID_Documents;
  v41 = FOLDERID_Downloads;
  v43 = FOLDERID_CameraRoll;
  v45 = FOLDERID_Pictures;
  v47 = FOLDERID_Music;
  v49 = FOLDERID_Videos;
  v51 = FOLDERID_Objects3D;
  v53 = FOLDERID_Screenshots;
  memset_0(this, 0, 0x320uLL);
  v2 = (PWSTR *)((char *)v1 + 800);
  memset_0((char *)v1 + 800, 0, 0x190uLL);
  *((_DWORD *)v1 + 300) = 24;
  v3 = &v8;
  v4 = 0;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    *v2 = 0LL;
    if ( SHGetKnownFolderPath((GUID *)((char *)&v7 + 20 * (int)v4), 0x4100u, 0LL, v2) >= 0 )
      *(_QWORD *)v1 = *v2;
    ++v4;
    *((_BYTE *)v1 + 8) = *v3;
    ++v2;
    v1 = (PiiSafeKnownFolderList *)((char *)v1 + 16);
    v3 += 20;
  }
  while ( v4 < 0x18 );
}
