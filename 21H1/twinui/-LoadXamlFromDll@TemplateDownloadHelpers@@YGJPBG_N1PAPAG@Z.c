/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0
 * Callers:
 *     _lambda_c3d9ed1eca92bb6d2269e5519e9345b5_::operator() @ 0x102034E8 (_lambda_c3d9ed1eca92bb6d2269e5519e9345b5_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03 (-LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YGJKPBDPAPAG@Z @ 0x10203D94 (-ConvertFromUtf8@TemplateDownloadHelpers@@YGJKPBDPAPAG@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YGJPBGPA_N@Z @ 0x10205B26 (-ValidateDllSignature@TemplateDownloadHelpers@@YGJPBGPA_N@Z.c)
 *     _GetModuleResourceData@20 @ 0x103D9885 (_GetModuleResourceData@20.c)
 */

int __userpurge TemplateDownloadHelpers::LoadXamlFromDll@<eax>(
        unsigned __int8 a1@<dl>,
        const unsigned __int16 *a2@<ecx>,
        TemplateDownloadHelpers *this,
        TemplateDownloadHelpers *a4,
        bool a5,
        bool a6,
        unsigned __int16 **a7)
{
  int ModuleResourceData; // esi
  HMODULE Library; // eax
  signed int v10; // eax
  int v11; // ecx
  bool v12; // sf
  bool v13; // al
  signed int LastError; // eax
  bool v15; // sf
  int v16; // ecx
  HANDLE v17; // ecx
  void *v18; // ecx
  unsigned int v20; // [esp-28h] [ebp-58h]
  const char *v21; // [esp-24h] [ebp-54h]
  unsigned __int16 **v22; // [esp-20h] [ebp-50h]
  TemplateDownloadHelpers *v23; // [esp-18h] [ebp-48h]
  const unsigned __int16 *v24; // [esp-14h] [ebp-44h]
  bool *v25; // [esp-10h] [ebp-40h]
  ULONG Flags; // [esp+10h] [ebp-20h] BYREF
  HMODULE hLibModule; // [esp+14h] [ebp-1Ch]
  ULONG SigningLevel; // [esp+18h] [ebp-18h] BYREF
  HANDLE File; // [esp+1Ch] [ebp-14h] BYREF
  char v30; // [esp+22h] [ebp-Eh]
  unsigned __int8 v31; // [esp+23h] [ebp-Dh]
  int v32; // [esp+2Ch] [ebp-4h]

  v31 = a1;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LoadTemplateEnter,
      a2);
  ModuleResourceData = 0;
  *(_DWORD *)a4 = 0;
  Library = LoadLibraryExW((LPCWSTR)a2, 0, 0x60u);
  hLibModule = Library;
  if ( Library )
  {
    if ( !v31 )
      goto LABEL_33;
    File = CreateFileW((LPCWSTR)a2, 1u, 5u, 0, 3u, 0x80u, 0);
    if ( File == (HANDLE)-1 )
    {
      LastError = GetLastError();
      ModuleResourceData = LastError;
      v15 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_14:
        if ( v15 )
          goto LABEL_29;
        SigningLevel = 0;
        if ( GetCachedSigningLevel(File, &Flags, &SigningLevel, 0, 0, 0) )
        {
          if ( SigningLevel == 8 || SigningLevel == 4 )
            goto LABEL_29;
        }
        ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(v23, v24, v25);
        if ( ModuleResourceData < 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq_EventWriteTransfer(v31, (const EVENT_DESCRIPTOR *)&ConnectedSearch_BadSignature, a2, v31);
          goto LABEL_27;
        }
        if ( !v30 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0zq_EventWriteTransfer(
              v16,
              (const EVENT_DESCRIPTOR *)&ConnectedSearch_BadCertificate,
              a2,
              (char)this);
          if ( (_BYTE)this )
          {
            ModuleResourceData = -2147467259;
LABEL_29:
            v32 = 0;
            v17 = File;
            File = 0;
            if ( !CAutoHandle_Policy<void *>::IsEmpty(v17) )
              CloseHandle(v18);
            v32 = -1;
            if ( ModuleResourceData < 0 )
              goto LABEL_37;
            Library = hLibModule;
LABEL_33:
            SigningLevel = 0;
            File = 0;
            ModuleResourceData = GetModuleResourceData(Library, (int)&SigningLevel, (int)&SigningLevel, (int)&File);
            if ( ModuleResourceData < 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z_EventWriteTransfer(
                  (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (const EVENT_DESCRIPTOR *)&ConnectedSearch_ResourceMissing,
                  a2);
            }
            else
            {
              ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                                     (const CHAR *)SigningLevel,
                                     (int)File,
                                     (int)a2,
                                     a4,
                                     v20,
                                     v21,
                                     v22);
            }
LABEL_37:
            FreeLibrary(hLibModule);
            v13 = 1;
            goto LABEL_38;
          }
          ModuleResourceData = 0;
        }
LABEL_27:
        if ( ModuleResourceData >= 0 )
          SetCachedSigningLevel(&File, 1u, 4u, File);
        goto LABEL_29;
      }
      ModuleResourceData = (unsigned __int16)LastError | 0x80070000;
    }
    v15 = ModuleResourceData < 0;
    goto LABEL_14;
  }
  v10 = GetLastError();
  ModuleResourceData = v10;
  v12 = v10 < 0;
  if ( v10 > 0 )
  {
    ModuleResourceData = (unsigned __int16)v10 | 0x80070000;
    v12 = 1;
  }
  if ( v12 )
  {
    v13 = ModuleResourceData != -2147024894;
LABEL_38:
    if ( ModuleResourceData >= 0 || !v13 )
      goto LABEL_43;
    goto LABEL_40;
  }
  ModuleResourceData = -2147467259;
LABEL_40:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_DeletingInvalidTemplate,
      a2);
  DeleteFileW((LPCWSTR)a2);
LABEL_43:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq_EventWriteTransfer(
      v11,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LoadTemplateExit,
      a2,
      ModuleResourceData);
  return ModuleResourceData;
}
