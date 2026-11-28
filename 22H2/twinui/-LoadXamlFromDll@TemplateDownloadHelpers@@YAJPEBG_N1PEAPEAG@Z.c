/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801B61B8
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B3DE8 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801B5DC0 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801648A8 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801B4868 (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801B6CD4 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801B70EC (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     GetModuleResourceData @ 0x1804074EC (GetModuleResourceData.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        char *a4)
{
  int v5; // r14d
  int v6; // r15d
  bool v8; // si
  HMODULE Library; // r12
  int ModuleResourceData; // ebx
  signed int Error; // eax
  __int64 v12; // rcx
  HANDLE FileW; // rax
  bool *v14; // r8
  __int64 v15; // rcx
  char *v16; // rcx
  unsigned __int16 **v17; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-20h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-1Ch] BYREF
  HANDLE File[3]; // [rsp+48h] [rbp-18h] BYREF
  TemplateDownloadHelpers *v22; // [rsp+A8h] [rbp+48h] BYREF

  File[1] = (HANDLE)-2LL;
  v5 = a3;
  v6 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LoadTemplateEnter, this);
  *(_QWORD *)a4 = 0LL;
  v8 = 1;
  Library = LoadLibraryExW((LPCWSTR)this, 0LL, 0x60u);
  if ( Library )
  {
    ModuleResourceData = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      v8 = Error != -2147024894;
      goto LABEL_30;
    }
  }
  if ( (_BYTE)v6 )
  {
    File[0] = 0LL;
    FileW = CreateFileW((LPCWSTR)this, 1u, 5u, 0LL, 3u, 0x80u, 0LL);
    ModuleResourceData = ResultFromWin32Handle(FileW, File);
    if ( ModuleResourceData >= 0 )
    {
      SigningLevel = 0;
      if ( !GetCachedSigningLevel(File[0], &Flags, &SigningLevel, 0LL, 0LL, 0LL)
        || ((SigningLevel - 4) & 0xFFFFFFFB) != 0 )
      {
        ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(
                               (TemplateDownloadHelpers *)this,
                               (const unsigned __int16 *)&v22,
                               v14);
        if ( ModuleResourceData < 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq_EventWriteTransfer(v15, &ConnectedSearch_BadSignature, this, v6);
          goto LABEL_19;
        }
        if ( !(_BYTE)v22 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq_EventWriteTransfer(v15, &ConnectedSearch_BadCertificate, this, v5);
          if ( (_BYTE)v5 )
          {
            ModuleResourceData = -2147467259;
            goto LABEL_21;
          }
          ModuleResourceData = 0;
        }
LABEL_19:
        if ( ModuleResourceData >= 0 )
          SetCachedSigningLevel(File, 1u, 4u, File[0]);
      }
    }
LABEL_21:
    v16 = (char *)File[0];
    File[0] = 0LL;
    if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v16);
  }
  if ( ModuleResourceData >= 0 )
  {
    File[0] = 0LL;
    LODWORD(v22) = 0;
    ModuleResourceData = GetModuleResourceData(Library, (__int64)&v22);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ResourceMissing, this);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                             (TemplateDownloadHelpers *)(unsigned int)v22,
                             (LPCCH)File[0],
                             a4,
                             v17);
    }
  }
  FreeLibrary(Library);
LABEL_30:
  if ( ModuleResourceData < 0 && v8 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_DeletingInvalidTemplate,
        this);
    DeleteFileW((LPCWSTR)this);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq_EventWriteTransfer(v12, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
