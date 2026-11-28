/*
 * XREFs of ?Initialize@PiiSafeKnownFolderList@@QAEXXZ @ 0x69934427
 * Callers:
 *     ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAE@XZ @ 0x6990AD96 (--1Completer@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

void __thiscall PiiSafeKnownFolderList::Initialize(PiiSafeKnownFolderList *this)
{
  _DWORD *v2; // edi
  unsigned int v3; // esi
  char *v4; // ebx
  PWSTR *v5; // eax
  size_t v6; // [esp-10h] [ebp-204h]
  size_t v7; // [esp-4h] [ebp-1F8h]
  GUID v9; // [esp+10h] [ebp-1E4h]
  char v10; // [esp+20h] [ebp-1D4h] BYREF
  GUID v11; // [esp+24h] [ebp-1D0h]
  char v12; // [esp+34h] [ebp-1C0h]
  GUID v13; // [esp+38h] [ebp-1BCh]
  char v14; // [esp+48h] [ebp-1ACh]
  GUID v15; // [esp+4Ch] [ebp-1A8h]
  char v16; // [esp+5Ch] [ebp-198h]
  GUID v17; // [esp+60h] [ebp-194h]
  char v18; // [esp+70h] [ebp-184h]
  GUID v19; // [esp+74h] [ebp-180h]
  char v20; // [esp+84h] [ebp-170h]
  GUID v21; // [esp+88h] [ebp-16Ch]
  char v22; // [esp+98h] [ebp-15Ch]
  GUID v23; // [esp+9Ch] [ebp-158h]
  char v24; // [esp+ACh] [ebp-148h]
  GUID v25; // [esp+B0h] [ebp-144h]
  char v26; // [esp+C0h] [ebp-134h]
  GUID v27; // [esp+C4h] [ebp-130h]
  char v28; // [esp+D4h] [ebp-120h]
  GUID v29; // [esp+D8h] [ebp-11Ch]
  char v30; // [esp+E8h] [ebp-10Ch]
  GUID v31; // [esp+ECh] [ebp-108h]
  char v32; // [esp+FCh] [ebp-F8h]
  GUID v33; // [esp+100h] [ebp-F4h]
  char v34; // [esp+110h] [ebp-E4h]
  GUID v35; // [esp+114h] [ebp-E0h]
  char v36; // [esp+124h] [ebp-D0h]
  GUID v37; // [esp+128h] [ebp-CCh]
  char v38; // [esp+138h] [ebp-BCh]
  GUID v39; // [esp+13Ch] [ebp-B8h]
  char v40; // [esp+14Ch] [ebp-A8h]
  GUID v41; // [esp+150h] [ebp-A4h]
  char v42; // [esp+160h] [ebp-94h]
  GUID v43; // [esp+164h] [ebp-90h]
  char v44; // [esp+174h] [ebp-80h]
  GUID v45; // [esp+178h] [ebp-7Ch]
  char v46; // [esp+188h] [ebp-6Ch]
  GUID v47; // [esp+18Ch] [ebp-68h]
  char v48; // [esp+19Ch] [ebp-58h]
  GUID v49; // [esp+1A0h] [ebp-54h]
  char v50; // [esp+1B0h] [ebp-44h]
  GUID v51; // [esp+1B4h] [ebp-40h]
  char v52; // [esp+1C4h] [ebp-30h]
  GUID v53; // [esp+1C8h] [ebp-2Ch]
  char v54; // [esp+1D8h] [ebp-1Ch]
  GUID v55; // [esp+1DCh] [ebp-18h]
  char v56; // [esp+1ECh] [ebp-8h]

  v9 = FOLDERID_SkyDriveDocuments;
  v10 = 51;
  v11 = FOLDERID_SkyDriveCameraRoll;
  v12 = 52;
  v13 = FOLDERID_SkyDrivePictures;
  v14 = 53;
  v15 = FOLDERID_SkyDriveMusic;
  v16 = 54;
  v17 = FOLDERID_OneDrive;
  v18 = 50;
  v19 = FOLDERID_Profile;
  v20 = 11;
  v21 = FOLDERID_ComputerFolder;
  v22 = 110;
  v23 = FOLDERID_ControlPanelFolder;
  v24 = 111;
  v25 = FOLDERID_RecycleBinFolder;
  v26 = 112;
  v27 = FOLDERID_Fonts;
  v28 = 113;
  v29 = FOLDERID_ProgramFilesX86;
  v30 = 114;
  v31 = FOLDERID_ProgramFilesX64;
  v32 = 115;
  v33 = FOLDERID_ProgramFiles;
  v34 = 116;
  v35 = FOLDERID_Windows;
  v36 = 117;
  v37 = FOLDERID_HomeGroup;
  v38 = 118;
  v39 = FOLDERID_Desktop;
  v40 = 22;
  v41 = FOLDERID_Documents;
  v42 = 23;
  v43 = FOLDERID_Downloads;
  v44 = 24;
  v45 = FOLDERID_CameraRoll;
  v46 = 25;
  v47 = FOLDERID_Pictures;
  v48 = 26;
  v49 = FOLDERID_Music;
  v50 = 27;
  v51 = FOLDERID_Videos;
  v52 = 28;
  v53 = FOLDERID_Objects3D;
  LODWORD(v7) = 400;
  v54 = 29;
  v55 = FOLDERID_Screenshots;
  v56 = 30;
  memset(this, 0, v7);
  LODWORD(v6) = 200;
  v2 = (_DWORD *)((char *)this + 400);
  memset((char *)this + 400, 0, v6);
  *((_DWORD *)this + 150) = 24;
  v3 = 0;
  v4 = &v10;
  do
  {
    v5 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v2);
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)v4 - 1, 0x4100u, 0, v5) >= 0 )
      *((_DWORD *)this + 2 * v3) = *v2;
    ++v2;
    *((_BYTE *)this + 8 * v3 + 4) = *v4;
    v4 += 20;
    ++v3;
  }
  while ( v3 < 0x18 );
}
