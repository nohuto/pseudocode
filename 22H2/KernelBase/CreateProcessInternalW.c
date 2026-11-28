/*
 * XREFs of CreateProcessInternalW @ 0x180041570
 * Callers:
 *     CreateProcessAsUserW @ 0x18003FC30 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x180040860 (CreateProcessW.c)
 *     CreateProcessInternalA @ 0x180040960 (CreateProcessInternalA.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000CDA0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetModuleHandleA @ 0x180026B20 (GetModuleHandleA.c)
 *     BaseFormatObjectAttributes @ 0x180027A40 (BaseFormatObjectAttributes.c)
 *     GetFileAttributesW @ 0x180028BC0 (GetFileAttributesW.c)
 *     GetEnvironmentVariableW @ 0x18002D8F0 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     GetFullPathNameW @ 0x1800326A0 (GetFullPathNameW.c)
 *     BuildSubSysCommandLine @ 0x18003EE28 (BuildSubSysCommandLine.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x18003F00C (AppModelPolicy_GetPolicy_Internal.c)
 *     StringCbCatW @ 0x18003F12C (StringCbCatW.c)
 *     BasepUpdateProcessParametersField @ 0x18003FBAC (BasepUpdateProcessParametersField.c)
 *     SearchPathW @ 0x18003FE00 (SearchPathW.c)
 *     BasepConvertWin32AttributeList @ 0x18003FFD8 (BasepConvertWin32AttributeList.c)
 *     BasepAdjustApplicationPath @ 0x180040E48 (BasepAdjustApplicationPath.c)
 *     IsProcessInJob @ 0x180040EC0 (IsProcessInJob.c)
 *     BasepCreateProcessParameters @ 0x180040F20 (BasepCreateProcessParameters.c)
 *     QueryChpeConfiguration @ 0x180041408 (QueryChpeConfiguration.c)
 *     BasepFreeBnoIsolationParameter @ 0x18004151C (BasepFreeBnoIsolationParameter.c)
 *     BasepCreateLowBox @ 0x180046AC0 (BasepCreateLowBox.c)
 *     StringCbCopyW @ 0x18004B764 (StringCbCopyW.c)
 *     RevertToSelf @ 0x180068C20 (RevertToSelf.c)
 *     ImpersonateLoggedOnUser @ 0x18006B2B0 (ImpersonateLoggedOnUser.c)
 *     BasepCsrCaptureSxsMessage @ 0x180076154 (BasepCsrCaptureSxsMessage.c)
 *     GetPackageFullNameFromToken @ 0x18007BBC0 (GetPackageFullNameFromToken.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18008F1C4 (DbgPrint_0.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x1800915F8 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x1800919FC (IsBasepProcessInvalidImagePresent.c)
 *     IsGetAppExecutionAliasPathPresent @ 0x1800922D0 (IsGetAppExecutionAliasPathPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x180092324 (IsLoadAppExecutionAliasInfoExPresent.c)
 *     __chkstk_1 @ 0x1800B6CF3 (__chkstk_1.c)
 *     _local_unwind_1 @ 0x1800B6CFF (_local_unwind_1.c)
 *     memcmp_0 @ 0x1800B6D0B (memcmp_0.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800E3414 (_tlgCreate1Sz_wchar_t.c)
 *     BasepIsRealtimeAllowed @ 0x1800F8B14 (BasepIsRealtimeAllowed.c)
 *     BasepAddToOrUpdateAttributesList @ 0x1801228D0 (BasepAddToOrUpdateAttributesList.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x180122AD0 (BasepCreateBnoIsolationObjectDirectories.c)
 *     BasepGetConsoleHost @ 0x180128398 (BasepGetConsoleHost.c)
 *     CentennialActivationRemovePIIfromFilePath_Kernel @ 0x1801283E8 (CentennialActivationRemovePIIfromFilePath_Kernel.c)
 *     StringCbCopyExW @ 0x180128CFC (StringCbCopyExW.c)
 *     ValidateAppXAliasFallback @ 0x180128DAC (ValidateAppXAliasFallback.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180128FC8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CreateProcessInternalW(
        void *a1,
        const WCHAR *a2,
        const wchar_t *a3,
        WCHAR *a4,
        WCHAR *a5,
        int a6,
        int a7,
        void *a8,
        const WCHAR *a9,
        __int64 a10,
        _PS_ATTRIBUTE_LIST *a11)
{
  int v12; // ebx
  NTSTATUS v13; // ecx
  PVOID ProcessHeap; // r12
  __int64 v15; // rdx
  __int16 v16; // cx
  char v17; // al
  unsigned int v18; // r8d
  int v19; // edx
  int v20; // ecx
  ULONG v21; // ebx
  NTSTATUS v22; // eax
  HANDLE ThreadDebugObject; // rsi
  unsigned int v24; // ecx
  _PS_ATTRIBUTE_LIST *v25; // rax
  int v26; // eax
  NTSTATUS v27; // ecx
  int *v28; // rbx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  DWORD FullPathNameW; // eax
  int v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // rax
  HANDLE v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  char v39; // r12
  char v40; // r13
  NTSTATUS v41; // ecx
  ULONG LastErrorValue; // esi
  const WCHAR *v43; // rax
  STRSAFE_LPCWSTR v44; // rbx
  char v45; // r15
  NTSTATUS ExePath; // eax
  ULONG v47; // eax
  NTSTATUS v48; // ecx
  DWORD FileAttributesW; // eax
  STRSAFE_LPCWSTR v50; // rax
  ULONG v51; // ecx
  __int64 v52; // rsi
  SIZE_T v53; // rsi
  PVOID v54; // r13
  PVOID Heap; // rax
  wchar_t *v56; // rbx
  const wchar_t *v57; // r8
  NTSTATUS v58; // ebx
  RTL_PATH_TYPE v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  struct _PEB *v62; // rax
  int v63; // eax
  int v64; // ecx
  void *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rax
  HANDLE v68; // r12
  __int64 v69; // rdx
  NTSTATUS LowBox; // eax
  WCHAR *v71; // rax
  DWORD v72; // eax
  __int64 v73; // rbx
  unsigned int v74; // eax
  _WORD *v75; // rax
  const WCHAR *v76; // r8
  const WCHAR *v77; // rcx
  PRTL_USER_PROCESS_PARAMETERS v78; // rsi
  __int64 Length; // r15
  WCHAR *v80; // rax
  const WCHAR *v81; // rbx
  int v82; // eax
  NTSTATUS IsProcessAllowed; // eax
  NTSTATUS v84; // ecx
  HANDLE v85; // rcx
  BOOL v86; // eax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rcx
  HANDLE FileHandle; // r15
  const WCHAR *v91; // rsi
  NTSTATUS v92; // ebx
  __int64 v93; // r8
  ULONG v94; // ecx
  WCHAR *v95; // rsi
  WCHAR *v96; // rax
  WCHAR *v97; // rbx
  DWORD EnvironmentVariableW; // eax
  __int64 v99; // r8
  char v100; // si
  unsigned int ProcessInternalW; // eax
  unsigned int v102; // eax
  void *v103; // r15
  signed int AppExecutionAliasPath; // esi
  int v105; // r13d
  HANDLE v106; // r12
  __int64 v107; // rdx
  __int64 v108; // rax
  __int64 v109; // rcx
  SIZE_T v110; // rsi
  wchar_t *v111; // rax
  wchar_t *v112; // rbx
  __int64 v113; // rax
  SIZE_T v114; // rsi
  wchar_t *v115; // rax
  STRSAFE_LPWSTR *v116; // r9
  int v117; // eax
  __int64 v118; // rdx
  __int64 v119; // rcx
  int v120; // eax
  __int64 v121; // rdx
  __int64 v122; // rcx
  unsigned int updated; // eax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int16 v126; // ax
  __int64 v127; // r8
  HMODULE ModuleHandleA; // rax
  PIMAGE_NT_HEADERS v129; // rax
  unsigned int v130; // eax
  __int64 ConsoleHost; // rcx
  __int64 v132; // rdx
  __int64 v133; // r9
  unsigned __int64 v134; // rcx
  int v135; // ebx
  LONG PackageActivationTokenForSxS; // eax
  __int64 v137; // r9
  __int64 v138; // r8
  _PS_ATTRIBUTE_LIST *v139; // rbx
  ULONG v140; // esi
  __int64 v141; // rdx
  __int64 v142; // rcx
  _QWORD *v143; // rbx
  char v144; // al
  const WCHAR *v145; // rax
  int v146; // ecx
  int v147; // r8d
  int v148; // r9d
  HANDLE v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v153; // [rsp+0h] [rbp-1568h] BYREF
  LPWSTR p_pszSrc; // [rsp+20h] [rbp-1548h]
  LPWSTR *lpFilePart; // [rsp+28h] [rbp-1540h]
  RTL_PATH_TYPE *PathType; // [rsp+30h] [rbp-1538h]
  PSIZE_T LengthNeeded; // [rsp+38h] [rbp-1530h]
  PVOID ProcessParameters; // [rsp+40h] [rbp-1528h]
  PPS_CREATE_INFO CreateInfo; // [rsp+48h] [rbp-1520h]
  PPS_ATTRIBUTE_LIST AttributeList; // [rsp+50h] [rbp-1518h]
  __int64 p_Buf1; // [rsp+58h] [rbp-1510h]
  __int64 v162; // [rsp+60h] [rbp-1508h]
  __int64 p_NumberOfBytesToWrite; // [rsp+68h] [rbp-1500h]
  __int64 v164; // [rsp+70h] [rbp-14F8h]
  __int64 p_CurrentParameterFlags; // [rsp+78h] [rbp-14F0h]
  __int64 v166; // [rsp+80h] [rbp-14E8h]
  __int64 v167; // [rsp+88h] [rbp-14E0h]
  __int64 v168; // [rsp+90h] [rbp-14D8h]
  __int64 v169; // [rsp+98h] [rbp-14D0h]
  __int64 v170; // [rsp+A0h] [rbp-14C8h]
  char v171[4]; // [rsp+A8h] [rbp-14C0h]
  unsigned int v172; // [rsp+B0h] [rbp-14B8h]
  unsigned int v173; // [rsp+B4h] [rbp-14B4h] BYREF
  NTSTATUS v174; // [rsp+B8h] [rbp-14B0h]
  PVOID HeapHandle; // [rsp+C0h] [rbp-14A8h]
  int v176; // [rsp+C8h] [rbp-14A0h] BYREF
  char v177; // [rsp+D0h] [rbp-1498h]
  unsigned __int16 v178; // [rsp+D4h] [rbp-1494h]
  HANDLE Process; // [rsp+D8h] [rbp-1490h] BYREF
  char v180; // [rsp+E0h] [rbp-1488h]
  char v181; // [rsp+E1h] [rbp-1487h] BYREF
  char v182; // [rsp+E2h] [rbp-1486h]
  char v183; // [rsp+E3h] [rbp-1485h]
  char v184; // [rsp+E4h] [rbp-1484h] BYREF
  char v185; // [rsp+E5h] [rbp-1483h]
  char v186; // [rsp+E6h] [rbp-1482h] BYREF
  bool v187; // [rsp+E7h] [rbp-1481h] BYREF
  bool v188; // [rsp+E8h] [rbp-1480h] BYREF
  bool v189; // [rsp+E9h] [rbp-147Fh] BYREF
  bool v190; // [rsp+EAh] [rbp-147Eh] BYREF
  bool v191; // [rsp+EBh] [rbp-147Dh] BYREF
  bool v192; // [rsp+ECh] [rbp-147Ch] BYREF
  bool v193; // [rsp+EDh] [rbp-147Bh] BYREF
  unsigned int v194; // [rsp+F0h] [rbp-1478h] BYREF
  ULONG ProcessFlags; // [rsp+F4h] [rbp-1474h]
  unsigned int v196; // [rsp+F8h] [rbp-1470h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+100h] [rbp-1468h] BYREF
  __int64 v198; // [rsp+108h] [rbp-1460h] BYREF
  PCWSTR DosPathName; // [rsp+110h] [rbp-1458h] BYREF
  char v200; // [rsp+118h] [rbp-1450h] BYREF
  char v201; // [rsp+119h] [rbp-144Fh] BYREF
  NTSTATUS v202; // [rsp+11Ch] [rbp-144Ch]
  char v203; // [rsp+120h] [rbp-1448h]
  char v204; // [rsp+121h] [rbp-1447h]
  char v205; // [rsp+122h] [rbp-1446h]
  wchar_t v206; // [rsp+124h] [rbp-1444h]
  __int64 v207; // [rsp+128h] [rbp-1440h] BYREF
  HANDLE ThreadHandle; // [rsp+130h] [rbp-1438h] BYREF
  PVOID SourceEnvironment; // [rsp+138h] [rbp-1430h] BYREF
  char ProcessInformation; // [rsp+140h] [rbp-1428h] BYREF
  char v211; // [rsp+141h] [rbp-1427h]
  __int16 v212; // [rsp+144h] [rbp-1424h] BYREF
  char v213; // [rsp+148h] [rbp-1420h]
  USHORT NativeMachine; // [rsp+14Ch] [rbp-141Ch] BYREF
  SIZE_T NumberOfBytesToWrite; // [rsp+150h] [rbp-1418h] BYREF
  unsigned int v216; // [rsp+158h] [rbp-1410h] BYREF
  LPCWSTR lpFileName; // [rsp+160h] [rbp-1408h]
  HANDLE Handle; // [rsp+168h] [rbp-1400h]
  unsigned int v219; // [rsp+170h] [rbp-13F8h] BYREF
  int v220; // [rsp+174h] [rbp-13F4h] BYREF
  int v221; // [rsp+178h] [rbp-13F0h] BYREF
  STRSAFE_LPCWSTR v222; // [rsp+180h] [rbp-13E8h]
  HANDLE v223; // [rsp+188h] [rbp-13E0h]
  HANDLE DebugObject; // [rsp+190h] [rbp-13D8h]
  PWSTR v225; // [rsp+198h] [rbp-13D0h] BYREF
  HANDLE v226; // [rsp+1A0h] [rbp-13C8h] BYREF
  PVOID v227; // [rsp+1A8h] [rbp-13C0h] BYREF
  LPWSTR lpBuffer; // [rsp+1B0h] [rbp-13B8h]
  __int64 v229; // [rsp+1B8h] [rbp-13B0h] BYREF
  unsigned int v230; // [rsp+1C0h] [rbp-13A8h] BYREF
  int v231; // [rsp+1C4h] [rbp-13A4h]
  __int64 v232; // [rsp+1C8h] [rbp-13A0h] BYREF
  signed int v233; // [rsp+1D0h] [rbp-1398h]
  int v234; // [rsp+1D4h] [rbp-1394h] BYREF
  int v235; // [rsp+1D8h] [rbp-1390h] BYREF
  int v236; // [rsp+1DCh] [rbp-138Ch] BYREF
  _UNICODE_STRING DestinationString; // [rsp+1E0h] [rbp-1388h] BYREF
  __int64 v238; // [rsp+1F0h] [rbp-1378h] BYREF
  HANDLE token; // [rsp+1F8h] [rbp-1370h] BYREF
  HANDLE v240; // [rsp+200h] [rbp-1368h]
  PVOID P; // [rsp+208h] [rbp-1360h]
  PCSR_CAPTURE_BUFFER CaptureBuffer; // [rsp+210h] [rbp-1358h] BYREF
  _UNICODE_STRING v243; // [rsp+218h] [rbp-1350h] BYREF
  int v244; // [rsp+228h] [rbp-1340h] BYREF
  int v245; // [rsp+22Ch] [rbp-133Ch] BYREF
  ULONG v246; // [rsp+230h] [rbp-1338h] BYREF
  int v247; // [rsp+234h] [rbp-1334h] BYREF
  USHORT ProcessMachine[2]; // [rsp+238h] [rbp-1330h] BYREF
  int v249; // [rsp+23Ch] [rbp-132Ch]
  int v250; // [rsp+240h] [rbp-1328h]
  int v251; // [rsp+244h] [rbp-1324h]
  int v252; // [rsp+248h] [rbp-1320h]
  ULONG CurrentParameterFlags; // [rsp+24Ch] [rbp-131Ch] BYREF
  PVOID Buffer; // [rsp+250h] [rbp-1318h]
  BOOL Result[2]; // [rsp+258h] [rbp-1310h] BYREF
  PVOID v256; // [rsp+260h] [rbp-1308h]
  void *v257; // [rsp+268h] [rbp-1300h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+270h] [rbp-12F8h] BYREF
  HANDLE ProcessHandle; // [rsp+280h] [rbp-12E8h] BYREF
  HANDLE SectionHandle; // [rsp+288h] [rbp-12E0h]
  PWSTR Path; // [rsp+290h] [rbp-12D8h] BYREF
  int v262; // [rsp+298h] [rbp-12D0h]
  __int64 v263; // [rsp+29Ch] [rbp-12CCh] BYREF
  int v264; // [rsp+2A4h] [rbp-12C4h] BYREF
  STRSAFE_LPCWSTR v265; // [rsp+2A8h] [rbp-12C0h]
  HANDLE TokenHandle; // [rsp+2B0h] [rbp-12B8h] BYREF
  struct _PEB *v267; // [rsp+2B8h] [rbp-12B0h]
  _PS_ATTRIBUTE_LIST *v268; // [rsp+2C0h] [rbp-12A8h]
  PVOID v269; // [rsp+2C8h] [rbp-12A0h]
  __int64 v270; // [rsp+2D0h] [rbp-1298h]
  PVOID v271; // [rsp+2D8h] [rbp-1290h]
  int v272; // [rsp+2E0h] [rbp-1288h] BYREF
  HANDLE v273; // [rsp+2E8h] [rbp-1280h]
  int v274; // [rsp+2F0h] [rbp-1278h] BYREF
  WCHAR *v275; // [rsp+2F8h] [rbp-1270h]
  WCHAR *v276; // [rsp+300h] [rbp-1268h]
  PVOID Environment; // [rsp+308h] [rbp-1260h] BYREF
  PVOID v278; // [rsp+310h] [rbp-1258h]
  __int64 v279; // [rsp+318h] [rbp-1250h] BYREF
  PVOID BaseAddress; // [rsp+320h] [rbp-1248h] BYREF
  __int64 v281; // [rsp+328h] [rbp-1240h] BYREF
  int TokenInformation; // [rsp+330h] [rbp-1238h] BYREF
  ULONG ReturnLength; // [rsp+334h] [rbp-1234h] BYREF
  int v284; // [rsp+338h] [rbp-1230h] BYREF
  ULONG Response; // [rsp+33Ch] [rbp-122Ch] BYREF
  ULONG ReturnedLength; // [rsp+340h] [rbp-1228h] BYREF
  int v287; // [rsp+344h] [rbp-1224h] BYREF
  int v288; // [rsp+348h] [rbp-1220h]
  RTL_PATH_TYPE v289; // [rsp+34Ch] [rbp-121Ch] BYREF
  ULONG v290; // [rsp+350h] [rbp-1218h]
  unsigned int v291; // [rsp+354h] [rbp-1214h]
  __int64 v292; // [rsp+358h] [rbp-1210h] BYREF
  _QWORD v293[2]; // [rsp+360h] [rbp-1208h] BYREF
  int *v294; // [rsp+370h] [rbp-11F8h]
  PVOID v295; // [rsp+378h] [rbp-11F0h]
  int v296; // [rsp+380h] [rbp-11E8h] BYREF
  int v297; // [rsp+384h] [rbp-11E4h] BYREF
  UINT32 packageFullNameLength; // [rsp+388h] [rbp-11E0h] BYREF
  _UNICODE_STRING v299; // [rsp+390h] [rbp-11D8h] BYREF
  _PS_CREATE_INFO v300; // [rsp+3A0h] [rbp-11C8h] BYREF
  __int64 v301; // [rsp+400h] [rbp-1168h]
  char v302[8]; // [rsp+408h] [rbp-1160h] BYREF
  __int64 v303; // [rsp+410h] [rbp-1158h]
  ULONGLONG ManifestAddress; // [rsp+418h] [rbp-1150h]
  WCHAR *v305; // [rsp+420h] [rbp-1148h] BYREF
  ULONGLONG PebAddressNative; // [rsp+428h] [rbp-1140h]
  _UNICODE_STRING DynamicString; // [rsp+430h] [rbp-1138h] BYREF
  char v308[8]; // [rsp+440h] [rbp-1128h] BYREF
  __int64 v309; // [rsp+448h] [rbp-1120h]
  __m128i v310; // [rsp+450h] [rbp-1118h] BYREF
  __int64 v311[2]; // [rsp+460h] [rbp-1108h] BYREF
  __int128 v312; // [rsp+470h] [rbp-10F8h]
  __int64 v313; // [rsp+480h] [rbp-10E8h]
  ULONG_PTR RegionSize; // [rsp+488h] [rbp-10E0h] BYREF
  LPWSTR FilePart[4]; // [rsp+490h] [rbp-10D8h] BYREF
  _QWORD v316[2]; // [rsp+4B0h] [rbp-10B8h] BYREF
  __int64 v317; // [rsp+4C0h] [rbp-10A8h] BYREF
  const WCHAR *v318; // [rsp+4C8h] [rbp-10A0h]
  const wchar_t *v319; // [rsp+4D0h] [rbp-1098h]
  _PS_PKG_CLAIM v320; // [rsp+4D8h] [rbp-1090h] BYREF
  PVOID v321; // [rsp+4E0h] [rbp-1088h]
  _RTL_USER_PROCESS_PARAMETERS *v322; // [rsp+4E8h] [rbp-1080h]
  int v323; // [rsp+4F0h] [rbp-1078h] BYREF
  const WCHAR *v324; // [rsp+4F8h] [rbp-1070h]
  POBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+500h] [rbp-1068h] BYREF
  POBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+508h] [rbp-1060h] BYREF
  __int64 v327[2]; // [rsp+510h] [rbp-1058h] BYREF
  __int128 Buf1; // [rsp+520h] [rbp-1048h] BYREF
  __int128 v329; // [rsp+530h] [rbp-1038h]
  __int128 v330; // [rsp+540h] [rbp-1028h]
  __int128 v331; // [rsp+550h] [rbp-1018h]
  __int128 v332; // [rsp+560h] [rbp-1008h]
  __int128 v333; // [rsp+570h] [rbp-FF8h]
  __int64 v334; // [rsp+580h] [rbp-FE8h]
  _BYTE v335[32]; // [rsp+590h] [rbp-FD8h] BYREF
  int v336; // [rsp+5B0h] [rbp-FB8h]
  unsigned __int16 v337; // [rsp+5B4h] [rbp-FB4h]
  unsigned __int16 v338; // [rsp+5B6h] [rbp-FB2h]
  unsigned __int16 v339; // [rsp+5BEh] [rbp-FAAh]
  unsigned __int16 v340; // [rsp+5C0h] [rbp-FA8h]
  _PS_PKG_CLAIM v341; // [rsp+5D0h] [rbp-F98h] BYREF
  __int64 *v342; // [rsp+5D8h] [rbp-F90h]
  unsigned __int64 Parameters; // [rsp+5E0h] [rbp-F88h] BYREF
  unsigned __int64 v344; // [rsp+5F0h] [rbp-F78h] BYREF
  __int64 v345[2]; // [rsp+5F8h] [rbp-F70h] BYREF
  unsigned __int64 v346; // [rsp+608h] [rbp-F60h] BYREF
  __int64 v347[2]; // [rsp+610h] [rbp-F58h] BYREF
  __int128 v348; // [rsp+620h] [rbp-F48h]
  __int128 v349; // [rsp+630h] [rbp-F38h]
  __int64 v350; // [rsp+640h] [rbp-F28h]
  _BYTE v351[96]; // [rsp+650h] [rbp-F18h] BYREF
  int Buf2; // [rsp+6B0h] [rbp-EB8h] BYREF
  char v353[108]; // [rsp+6B4h] [rbp-EB4h] BYREF
  char v354[48]; // [rsp+720h] [rbp-E48h] BYREF
  char v355[48]; // [rsp+750h] [rbp-E18h] BYREF
  __int64 v356; // [rsp+780h] [rbp-DE8h] BYREF
  unsigned int v357; // [rsp+788h] [rbp-DE0h]
  int v358; // [rsp+78Ch] [rbp-DDCh]
  __int16 v359; // [rsp+790h] [rbp-DD8h]
  char v360; // [rsp+792h] [rbp-DD6h]
  char v361; // [rsp+793h] [rbp-DD5h]
  unsigned __int8 v362; // [rsp+794h] [rbp-DD4h]
  char v363; // [rsp+795h] [rbp-DD3h]
  __int64 v364; // [rsp+798h] [rbp-DD0h]
  __int64 v365[2]; // [rsp+7A0h] [rbp-DC8h] BYREF
  __int64 v366; // [rsp+7B0h] [rbp-DB8h]
  __int64 v367[2]; // [rsp+7B8h] [rbp-DB0h] BYREF
  __int64 v368; // [rsp+7C8h] [rbp-DA0h]
  _PS_ATTRIBUTE_LIST v369; // [rsp+7D0h] [rbp-D98h] BYREF
  __int64 v370; // [rsp+7F8h] [rbp-D70h]
  __int64 v371; // [rsp+800h] [rbp-D68h]
  __m128i *v372; // [rsp+808h] [rbp-D60h]
  __int64 v373; // [rsp+810h] [rbp-D58h]
  __int64 v374; // [rsp+818h] [rbp-D50h]
  __int64 v375; // [rsp+820h] [rbp-D48h]
  _BYTE *v376; // [rsp+828h] [rbp-D40h]
  __int64 v377; // [rsp+830h] [rbp-D38h]
  __int64 v378; // [rsp+838h] [rbp-D30h]
  __int64 v379; // [rsp+840h] [rbp-D28h]
  HANDLE v380; // [rsp+848h] [rbp-D20h]
  __int64 v381; // [rsp+850h] [rbp-D18h]
  _BYTE ApiMessage[52]; // [rsp+BA0h] [rbp-9C8h] BYREF
  NTSTATUS v383; // [rsp+BD4h] [rbp-994h]
  unsigned __int64 v384; // [rsp+BE0h] [rbp-988h]
  unsigned __int64 v385; // [rsp+BE8h] [rbp-980h]
  __m128i v386; // [rsp+BF0h] [rbp-978h]
  unsigned int v387; // [rsp+C00h] [rbp-968h]
  unsigned int v388; // [rsp+C04h] [rbp-964h]
  unsigned int v389; // [rsp+C08h] [rbp-960h]
  __int64 v390; // [rsp+C10h] [rbp-958h]
  _BYTE v391[4]; // [rsp+C18h] [rbp-950h] BYREF
  ULONG v392; // [rsp+C1Ch] [rbp-94Ch]
  _BYTE v393[12]; // [rsp+CB0h] [rbp-8B8h] BYREF
  _WORD v394[2]; // [rsp+CBCh] [rbp-8ACh] BYREF
  char v395; // [rsp+CC0h] [rbp-8A8h] BYREF
  __int64 v396; // [rsp+CD0h] [rbp-898h] BYREF
  __int16 v397[132]; // [rsp+CD8h] [rbp-890h] BYREF
  ULONGLONG v398; // [rsp+DE0h] [rbp-788h]
  __int64 PebAddressWow64; // [rsp+DE8h] [rbp-780h]
  unsigned __int16 v400; // [rsp+DF0h] [rbp-778h]
  char v401[8]; // [rsp+F60h] [rbp-608h] BYREF
  __int64 v402; // [rsp+F68h] [rbp-600h]
  __int64 v403; // [rsp+F70h] [rbp-5F8h]
  __int64 *v404; // [rsp+F78h] [rbp-5F0h]
  __int64 v405; // [rsp+F80h] [rbp-5E8h]
  __int64 v406; // [rsp+F88h] [rbp-5E0h]
  __int64 v407; // [rsp+F90h] [rbp-5D8h]
  __int64 *v408; // [rsp+F98h] [rbp-5D0h]
  __int64 v409; // [rsp+FA0h] [rbp-5C8h]
  char v410[32]; // [rsp+1330h] [rbp-238h] BYREF
  char *v411; // [rsp+1350h] [rbp-218h]
  __int64 v412; // [rsp+1358h] [rbp-210h]
  ULONG *v413; // [rsp+1360h] [rbp-208h]
  __int64 v414; // [rsp+1368h] [rbp-200h]
  char *v415; // [rsp+1370h] [rbp-1F8h]
  __int64 v416; // [rsp+1378h] [rbp-1F0h]
  char v417[16]; // [rsp+1380h] [rbp-1E8h] BYREF
  char v418[16]; // [rsp+1390h] [rbp-1D8h] BYREF
  bool *v419; // [rsp+13A0h] [rbp-1C8h]
  __int64 v420; // [rsp+13A8h] [rbp-1C0h]
  bool *v421; // [rsp+13B0h] [rbp-1B8h]
  __int64 v422; // [rsp+13B8h] [rbp-1B0h]
  bool *v423; // [rsp+13C0h] [rbp-1A8h]
  __int64 v424; // [rsp+13C8h] [rbp-1A0h]
  bool *v425; // [rsp+13D0h] [rbp-198h]
  __int64 v426; // [rsp+13D8h] [rbp-190h]
  int *v427; // [rsp+13E0h] [rbp-188h]
  __int64 v428; // [rsp+13E8h] [rbp-180h]
  bool *v429; // [rsp+13F0h] [rbp-178h]
  __int64 v430; // [rsp+13F8h] [rbp-170h]
  bool *v431; // [rsp+1400h] [rbp-168h]
  __int64 v432; // [rsp+1408h] [rbp-160h]
  bool *v433; // [rsp+1410h] [rbp-158h]
  __int64 v434; // [rsp+1418h] [rbp-150h]
  WCHAR packageFullName[76]; // [rsp+1420h] [rbp-148h] BYREF

  v342 = &v153;
  v275 = a4;
  v12 = a7;
  v223 = a1;
  DosPathName = a2;
  pszSrc = a3;
  FilePart[2] = a4;
  v316[1] = a4;
  v276 = a5;
  FilePart[3] = a5;
  FilePart[1] = a5;
  v176 = a7;
  SourceEnvironment = a8;
  lpFileName = a9;
  v301 = a10;
  v268 = a11;
  v172 = 0;
  v222 = 0LL;
  v206 = 0;
  v216 = 0;
  v194 = 0;
  v196 = 0;
  Environment = 0LL;
  v269 = 0LL;
  Path = 0LL;
  UnicodeString = 0LL;
  v323 = 1310738;
  v324 = L"ntdll.dll";
  v294 = 0LL;
  ProcessMachine[0] = 0;
  NativeMachine = 0;
  if ( !a2 && !a3 )
  {
    v13 = -1073741776;
LABEL_693:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  if ( !a11 || !a10 )
  {
    v13 = -1073741811;
    goto LABEL_693;
  }
  v226 = 0LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  Process = 0LL;
  ThreadHandle = 0LL;
  DebugObject = 0LL;
  P = 0LL;
  Buffer = 0LL;
  CaptureBuffer = 0LL;
  v284 = 0;
  lpBuffer = 0LL;
  FilePart[0] = 0LL;
  v271 = 0LL;
  v299.Buffer = 0LL;
  v181 = 0;
  v183 = 0;
  v177 = 0;
  v180 = 0;
  ProcessHandle = 0LL;
  v256 = 0LL;
  v227 = 0LL;
  NumberOfBytesToWrite = 0LL;
  v257 = 0LL;
  v234 = 0;
  v238 = 0LL;
  v221 = 0;
  v264 = 0;
  v305 = 0LL;
  v272 = 0;
  v281 = 0LL;
  v244 = 0;
  v202 = 0;
  v235 = 0;
  ManifestAddress = 0LL;
  v303 = 0LL;
  v309 = 0LL;
  *(_OWORD *)v327 = 0LL;
  *(_OWORD *)v365 = 0LL;
  v366 = 0LL;
  *(_OWORD *)v367 = 0LL;
  v368 = 0LL;
  v279 = 0LL;
  LODWORD(v292) = 0;
  v263 = 0LL;
  v232 = 0LL;
  v182 = 0;
  v316[0] = 0LL;
  memset_0(v351, 0, 0x58uLL);
  *(_OWORD *)v311 = 0LL;
  v312 = 0LL;
  v313 = 0LL;
  v267 = NtCurrentPeb();
  ProcessHeap = v267->ProcessHeap;
  HeapHandle = ProcessHeap;
  v293[1] = ProcessHeap;
  v205 = 0;
  v243 = 0LL;
  memset_0(packageFullName, 0, 0x100uLL);
  v225 = 0LL;
  v240 = 0LL;
  token = 0LL;
  v229 = 0LL;
  v207 = 0LL;
  v270 = 0LL;
  v201 = 0;
  v220 = 0;
  v198 = 0LL;
  v251 = 0;
  TokenHandle = 0LL;
  v185 = 0;
  v278 = 0LL;
  v295 = 0LL;
  v262 = 0;
  *(_OWORD *)v347 = 0LL;
  v348 = 0LL;
  v349 = 0LL;
  v350 = 0LL;
  *(_OWORD *)v345 = 0LL;
  v317 = 0LL;
  if ( (v12 & 0x18) == 0x18 )
    goto LABEL_691;
  v15 = 2048LL;
  if ( (v12 & 0x800) != 0 )
  {
    if ( (v12 & 0x1000) == 0 )
    {
      v16 = v12;
      goto LABEL_13;
    }
LABEL_691:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v16 = v12;
  if ( (v12 & 0x1000) == 0 && *(_BYTE *)(BaseStaticServerData + 2036) )
  {
    v16 = v12 | 0x800;
    v176 = v12 | 0x800;
  }
LABEL_13:
  if ( (v16 & 0x40) != 0 )
  {
    v17 = 1;
  }
  else if ( (v16 & 0x4000) != 0 )
  {
    v17 = 5;
  }
  else if ( (v16 & 0x20) != 0 )
  {
    v17 = 2;
  }
  else if ( v16 < 0 )
  {
    v17 = 6;
  }
  else if ( (v16 & 0x80u) == 0 )
  {
    if ( (v16 & 0x100) != 0 )
    {
      LOBYTE(v15) = a1 != 0LL;
      v17 = (BasepIsRealtimeAllowed(0LL, v15) != 0) + 3;
    }
    else
    {
      v17 = 0;
    }
  }
  else
  {
    v17 = 3;
  }
  v200 = v17;
  v18 = v176 & 0xFFFF3E1F;
  v176 = v18;
  v19 = (v18 >> 12) & 0x40 | 1;
  if ( (v18 & 0x1000000) == 0 )
    v19 = (v18 >> 12) & 0x40;
  v20 = v19 | 0x100;
  if ( (v18 & 0x10000) == 0 )
    v20 = v19;
  v21 = v20 | 0x200;
  if ( (v18 & 4) != 0 )
    v21 = v20;
  ProcessFlags = v21;
  if ( (v18 & 3) != 0 )
  {
    v22 = DbgUiConnectToDbg();
    if ( v22 < 0 )
    {
      v13 = v22;
      goto LABEL_693;
    }
    ThreadDebugObject = DbgUiGetThreadDebugObject();
    DebugObject = ThreadDebugObject;
    ProcessFlags = v21;
    if ( (v176 & 2) != 0 )
      ProcessFlags = v21 | 2;
  }
  else
  {
    ThreadDebugObject = DebugObject;
  }
  v369.Attributes[0].Attribute = 131077LL;
  v369.Attributes[0].ReturnLength = 0LL;
  v370 = 65539LL;
  v371 = 16LL;
  v373 = 0LL;
  v372 = &v310;
  v374 = 6LL;
  v375 = 64LL;
  v377 = 0LL;
  v376 = v335;
  v173 = 3;
  v24 = 3;
  if ( ThreadDebugObject )
  {
    v378 = 393217LL;
    v379 = 8LL;
    v381 = 0LL;
    v380 = ThreadDebugObject;
    v173 = 4;
    v24 = 4;
  }
  if ( v200 )
  {
    v369.Attributes[v24].Attribute = 131080LL;
    v369.Attributes[v173].Size = 1LL;
    v369.Attributes[v173].ReturnLength = 0LL;
    *(&v369.Attributes[0].Value + 4 * v173++) = (ULONG_PTR)&v200;
    v24 = v173;
  }
  if ( (v176 & 0x4000000) != 0 )
  {
    v297 = 1;
    v369.Attributes[v24].Attribute = 131081LL;
    v369.Attributes[v173].Size = 4LL;
    v369.Attributes[v173].ReturnLength = 0LL;
    *(&v369.Attributes[0].Value + 4 * v173++) = (ULONG_PTR)&v297;
    v24 = v173;
  }
  if ( (v176 & 0x400000) != 0 )
  {
    v369.Attributes[v24].Attribute = 131090LL;
    v369.Attributes[v173].Size = 8LL;
    v369.Attributes[v173].ReturnLength = 0LL;
    *(&v369.Attributes[0].Value + 4 * v173++) = (ULONG_PTR)v316;
  }
  v25 = v268;
  *(_OWORD *)&v268->TotalLength = 0LL;
  v25->Attributes[0].Size = 0LL;
  if ( SourceEnvironment && (v176 & 0x400) == 0 )
  {
    v26 = RtlCreateEnvironmentEx(SourceEnvironment, &Environment, 1u);
    v174 = v26;
    if ( v26 < 0 )
    {
      BaseSetLastNTError(v26);
      local_unwind_1(v342, &loc_1800459BC);
    }
    SourceEnvironment = Environment;
    v176 |= 0x400u;
  }
  Buf1 = *(_OWORD *)v301;
  v329 = *(_OWORD *)(v301 + 16);
  v330 = *(_OWORD *)(v301 + 32);
  v331 = *(_OWORD *)(v301 + 48);
  v332 = *(_OWORD *)(v301 + 64);
  v333 = *(_OWORD *)(v301 + 80);
  v334 = *(_QWORD *)(v301 + 96);
  if ( (v176 & 0x80000) != 0 )
  {
    if ( (_DWORD)Buf1 != 112 )
    {
LABEL_53:
      v27 = -1073741811;
LABEL_54:
      BaseSetLastNTError(v27);
LABEL_55:
      v172 = 0;
      goto LABEL_620;
    }
    v28 = *(int **)(v301 + 104);
    v294 = v28;
    if ( v28 )
    {
      *(_DWORD *)v171 = 25;
      v29 = BasepConvertWin32AttributeList(
              v28,
              0,
              &v235,
              (__int64)&v243,
              &v229,
              &v201,
              &ProcessHandle,
              v327,
              (__int64)v365,
              (__int64)v367,
              &v279,
              &v263,
              &v292,
              &v281,
              (__int64)v311,
              &v232,
              v347,
              (__int64)v345,
              &v317,
              (__int64)&v369,
              &v173);
      v174 = v29;
      if ( v29 < 0 )
      {
LABEL_58:
        v27 = v29;
        goto LABEL_54;
      }
      if ( (*v28 & 0x100) != 0 )
      {
        v205 = 1;
        if ( v229 )
          goto LABEL_53;
      }
      v30 = HIDWORD(v232);
      if ( (*v28 & 0x80000) != 0 )
        v30 = 1;
      HIDWORD(v232) = v30;
      if ( (v235 & 4) != 0 )
        ProcessFlags |= 0x400u;
    }
  }
  if ( (v176 & 0x800) == 0 )
  {
    v31 = -1LL;
    if ( ProcessHandle )
      v31 = (__int64)ProcessHandle;
    if ( IsProcessInJob((HANDLE)v31, 0LL, Result) && Result[0] )
      v176 = v176 & 0xFFFFE7FF | 0x800;
  }
  if ( (WORD6(v331) & 0x100) != 0 && (WORD6(v331) & 0x600) != 0 )
    HIDWORD(v331) &= ~0x100u;
  if ( lpFileName )
  {
    lpBuffer = (LPWSTR)RtlAllocateHeap(ProcessHeap, 0, 0x206uLL);
    if ( !lpBuffer )
    {
      v27 = -1073741801;
      goto LABEL_54;
    }
    FullPathNameW = GetFullPathNameW(lpFileName, 0x103u, lpBuffer, FilePart);
    if ( FullPathNameW >= 0x104 )
    {
      RtlSetLastWin32Error(0x10Bu);
      goto LABEL_55;
    }
    if ( !FullPathNameW )
      goto LABEL_55;
    lpFileName = lpBuffer;
  }
  v29 = BaseFormatObjectAttributes((__int64)v354, (__int64)v275, 0LL, &ProcessObjectAttributes);
  v174 = v29;
  if ( v29 < 0 )
    goto LABEL_58;
  v29 = BaseFormatObjectAttributes((__int64)v355, (__int64)v276, 0LL, &ThreadObjectAttributes);
  v174 = v29;
  if ( v29 < 0 )
    goto LABEL_58;
  v291 = v173;
  v318 = DosPathName;
  v319 = pszSrc;
  v273 = v223;
  v321 = SourceEnvironment;
  while ( 1 )
  {
    v173 = v291;
    if ( !a6 || (v250 = 1, v201) )
      v250 = 0;
    v33 = v250;
    v288 = v250;
    *(_QWORD *)Result = v273;
    v223 = v273;
    SourceEnvironment = v321;
    if ( !v198 || *(_DWORD *)(v198 + 32) == 1 )
    {
      if ( token )
      {
        DosPathName = v318;
        pszSrc = v319;
        *(_QWORD *)Result = token;
        v223 = token;
      }
    }
    else
    {
      *(_QWORD *)Result = *(_QWORD *)(v198 + 16);
      v223 = *(HANDLE *)Result;
    }
    if ( P )
    {
      RtlFreeHeap(ProcessHeap, 0, P);
      P = 0LL;
    }
    if ( v269 )
    {
      RtlFreeHeap(ProcessHeap, 0, v269);
      v269 = 0LL;
    }
    RtlFreeUnicodeString(&UnicodeString);
    if ( v256 )
    {
      RtlFreeHeap(ProcessHeap, 0, v256);
      v256 = 0LL;
    }
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( v240 )
    {
      NtClose(v240);
      v240 = 0LL;
    }
    if ( v225 )
    {
      RtlDestroyEnvironment(v225);
      v225 = 0LL;
    }
    v35 = v207;
    if ( v207 )
    {
      if ( v270 )
      {
        BasepReleaseAppXContext();
        v35 = v207;
      }
      v270 = v35;
      v207 = 0LL;
    }
    if ( SectionHandle )
    {
      NtClose(SectionHandle);
      SectionHandle = 0LL;
    }
    if ( ThreadHandle )
    {
      if ( ThreadDebugObject )
        NtRemoveProcessDebug(Process, ThreadDebugObject);
      NtTerminateProcess(Process, -1073741267);
      NtWaitForSingleObject(Process, 0, 0LL);
      NtClose(ThreadHandle);
      ThreadHandle = 0LL;
    }
    v36 = Process;
    if ( Process )
    {
      NtClose(Process);
      Process = 0LL;
    }
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v36, v34) )
    {
      BasepFreeAppCompatData(v227, v257, v238);
      v227 = 0LL;
      LODWORD(NumberOfBytesToWrite) = 0;
      v257 = 0LL;
      v234 = 0;
      v238 = 0LL;
      v221 = 0;
    }
    if ( !v196 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v38, v37) )
    {
      BasepReleaseSxsCreateProcessUtilityStruct(v351);
      memset_0(v351, 0, 0x58uLL);
    }
    if ( CaptureBuffer )
    {
      CsrFreeCaptureBuffer(CaptureBuffer);
      CaptureBuffer = 0LL;
    }
    BasepFreeBnoIsolationParameter((__int64)v311);
    v39 = 0;
    v211 = 0;
    v40 = 0;
    v204 = 0;
    v252 = 1;
    if ( !DosPathName )
    {
      P = RtlAllocateHeap(HeapHandle, 0, 0x208uLL);
      if ( !P )
      {
LABEL_125:
        v41 = -1073741801;
LABEL_126:
        BaseSetLastNTError(v41);
LABEL_127:
        v172 = 0;
        goto LABEL_619;
      }
      LastErrorValue = 0;
      v290 = 0;
      v43 = pszSrc;
      DosPathName = pszSrc;
      v222 = pszSrc;
      v44 = pszSrc;
      v265 = pszSrc;
      if ( *pszSrc == 34 )
      {
        v45 = 0;
        v203 = 0;
        v44 = pszSrc + 1;
        v265 = pszSrc + 1;
        DosPathName = pszSrc + 1;
        while ( 1 )
        {
          if ( !*v44 )
            goto LABEL_141;
          if ( *v44 == 34 )
            break;
          v265 = ++v44;
          v222 = v44;
        }
        v222 = v44;
        v252 = 0;
        goto LABEL_141;
      }
      v45 = 1;
      v203 = 1;
      while ( 1 )
      {
        DosPathName = v43;
        while ( *v44 )
        {
          if ( *v44 == 32 || *v44 == 9 )
          {
            v222 = v44;
            break;
          }
          v265 = ++v44;
          v222 = v44;
        }
LABEL_141:
        v206 = *v222;
        *v222 = 0;
        if ( Path )
        {
          RtlReleasePath(Path);
          Path = 0LL;
        }
        ExePath = RtlGetExePath(DosPathName, &Path);
        v174 = ExePath;
        if ( ExePath < 0 )
          goto LABEL_144;
        v47 = SearchPathW(Path, DosPathName, L".exe", 0x104u, (LPWSTR)P, 0LL);
        ReturnLength = v47;
        if ( v47 )
        {
          if ( v47 >= 0x104 )
          {
            v48 = -1073741562;
LABEL_148:
            BaseSetLastNTError(v48);
            goto LABEL_149;
          }
          FileAttributesW = GetFileAttributesW((LPCWSTR)P);
          if ( FileAttributesW != -1 )
          {
            if ( (FileAttributesW & 0x10) == 0 )
            {
              *v222 = v206;
              DosPathName = (PCWSTR)P;
              v50 = pszSrc;
              v33 = v288;
              goto LABEL_163;
            }
            v48 = -1073741638;
            goto LABEL_148;
          }
        }
LABEL_149:
        if ( !LastErrorValue )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          v290 = LastErrorValue;
          v40 = v204;
          v44 = v265;
          v45 = v203;
          *(_QWORD *)Result = v223;
        }
        *v222 = v206;
        if ( !*v44 || !v45 )
        {
          v51 = LastErrorValue;
          goto LABEL_159;
        }
        v265 = ++v44;
        v222 = v44;
        v39 = 1;
        v211 = 1;
        v252 = 0;
        v43 = pszSrc;
      }
    }
    v50 = pszSrc;
    if ( !pszSrc || !*pszSrc )
    {
      v40 = 1;
      v204 = 1;
      v50 = DosPathName;
      pszSrc = DosPathName;
    }
LABEL_163:
    if ( v39 || v40 )
    {
      v52 = -1LL;
      do
        ++v52;
      while ( v50[v52] );
      v53 = 2 * v52 + 6;
      v54 = HeapHandle;
      Heap = RtlAllocateHeap(HeapHandle, 0, v53);
      v256 = Heap;
      if ( Heap )
      {
        StringCbCopyW((STRSAFE_LPWSTR)Heap, v53, L"\"");
        if ( v39 )
        {
          v206 = *v222;
          *v222 = 0;
        }
        v56 = (wchar_t *)v256;
        StringCbCatW((STRSAFE_LPWSTR)v256, v53, pszSrc);
        StringCbCatW(v56, v53, L"\"");
        if ( v39 )
        {
          v57 = v222;
          *v222 = v206;
          StringCbCatW(v56, v53, v57);
        }
        pszSrc = (STRSAFE_LPCWSTR)v256;
      }
    }
    else
    {
      v54 = HeapHandle;
    }
    if ( !RtlDosPathNameToNtPathName_U(DosPathName, &UnicodeString, 0LL, 0LL) )
    {
      v51 = 3;
      goto LABEL_159;
    }
    ExePath = RtlInitUnicodeStringEx(&DestinationString, DosPathName);
    v58 = ExePath;
    v174 = ExePath;
    if ( ExePath < 0 )
      goto LABEL_144;
    v59 = RtlDetermineDosPathNameType_U(DosPathName);
    v289 = v59;
    if ( (unsigned int)(v59 - 1) > 1 && (unsigned int)(v59 - 6) > 1
      || !(unsigned int)BasepAdjustApplicationPath(&DestinationString.Length) )
    {
      *(_QWORD *)&DynamicString.Length = 0LL;
      DynamicString.Buffer = 0LL;
      ExePath = RtlGetFullPathName_UstrEx(&DestinationString, 0LL, &DynamicString, 0LL, 0LL, 0LL, &v289, 0LL);
      v58 = ExePath;
      v174 = ExePath;
      if ( ExePath < 0 )
        goto LABEL_144;
      DestinationString = DynamicString;
      v269 = (PVOID)_mm_srli_si128((__m128i)DynamicString, 8).m128i_u64[0];
      DynamicString.Buffer = 0LL;
    }
    if ( (v232 & 3) == 3 )
    {
      v41 = -1073741811;
      goto LABEL_126;
    }
    v62 = v267;
    if ( (v267->BitField & 0x10) != 0 && !v198 )
    {
      v236 = 720897;
      v63 = AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 11, &v236, &v320, &v344) | 0x10000000;
      v64 = v236;
      if ( v63 >= 0 )
      {
        if ( v236 != 720896 )
          goto LABEL_194;
        if ( (v320.Flags & 0x24) == 0x24 )
          v64 = 720898;
        v236 = v64;
        v63 = 0;
      }
      if ( v63 < 0 )
        goto LABEL_200;
      if ( v64 == 720896 && (v232 & 6) == 0 )
      {
LABEL_196:
        if ( (unsigned __int8)IsCheckAppXPackageBreakawayPresent() )
        {
          v58 = CheckAppXPackageBreakaway(DestinationString.Buffer, &v220);
          v174 = v58;
          if ( v58 < 0 )
            v220 = 0;
        }
        else
        {
          v58 = -1073741823;
          v174 = -1073741823;
        }
        goto LABEL_200;
      }
LABEL_194:
      if ( v64 == 720898 && (v232 & 5) == 1 )
        goto LABEL_196;
LABEL_200:
      if ( v58 < 0 )
        goto LABEL_201;
      v274 = 2424832;
      if ( (int)AppModelPolicy_GetPolicy_Internal((void *)0xFFFFFFFFFFFFFFFALL, 37, &v274, &v341, &v346) < 0 )
      {
        v58 = -1073741823;
        v174 = -1073741823;
      }
      else if ( v274 == 2424833 )
      {
        v262 = 1;
      }
      if ( v58 < 0 )
        goto LABEL_201;
      v62 = v267;
    }
    if ( !v220 && (v243.Length || (v62->BitField & 0x10) != 0 && !v262) )
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v61, v60) )
      {
        lpFilePart = &v225;
        p_pszSrc = (LPWSTR)&v207;
        ExePath = BasepAppXExtension(*(_QWORD *)Result, &v243, v229, SourceEnvironment);
      }
      else
      {
        ExePath = -1073741823;
      }
      v174 = ExePath;
      if ( ExePath < 0 )
      {
        v207 = 0LL;
        v225 = 0LL;
LABEL_144:
        v41 = ExePath;
        goto LABEL_126;
      }
      v65 = SourceEnvironment;
      if ( v225 )
        v65 = v225;
      SourceEnvironment = v65;
      if ( v207 )
      {
        RtlInitUnicodeString(&v243, *(PCWSTR *)(v207 + 24));
        v66 = v207;
        v67 = v229;
        if ( *(_QWORD *)v207 )
          v67 = *(_QWORD *)v207;
        v229 = v67;
        if ( *(_QWORD *)(v207 + 16) && !v198 )
        {
          if ( lpBuffer )
          {
            RtlFreeHeap(v54, 0, lpBuffer);
            lpBuffer = 0LL;
            v66 = v207;
          }
          lpFileName = *(LPCWSTR *)(v66 + 16);
        }
      }
      else
      {
        *(_QWORD *)&v243.Length = 0LL;
        v243.Buffer = 0LL;
      }
    }
    if ( HIDWORD(v232) )
    {
      if ( v229 || (NtCurrentPeb()->BitField & 0x20) != 0 )
      {
        v41 = -1073741637;
        goto LABEL_126;
      }
      v68 = v223;
    }
    else
    {
      v68 = *(HANDLE *)Result;
    }
    ExePath = GetEmbeddedImageMitigationPolicy(v347, v365, &v279, &v287);
    v174 = ExePath;
    if ( v287 )
    {
      if ( ExePath < 0 )
        goto LABEL_144;
      v402 = 131088LL;
      v403 = 24LL;
      v405 = 0LL;
      v404 = v365;
      v69 = 1LL;
      v249 = 1;
      if ( HIDWORD(v279) )
      {
        v406 = 131094LL;
        v407 = 8LL;
        v409 = 0LL;
        v408 = &v279;
        v69 = 2LL;
        v249 = 2;
      }
      BasepAddToOrUpdateAttributesList(v401, v69, &v369, &v173);
    }
    if ( (_DWORD)v263 )
    {
      v366 &= 0xFFFFFFFFFCFFFFFFuLL;
      v366 |= 0x1000000uLL;
      v249 = 1;
      v402 = 131088LL;
      v403 = 24LL;
      v405 = 0LL;
      v404 = v365;
      BasepAddToOrUpdateAttributesList(v401, 1LL, &v369, &v173);
    }
    if ( v229 )
    {
      LowBox = BasepCreateLowBox(v68);
      v174 = LowBox;
      if ( LowBox < 0
        || ((v293[0] = 0LL, !(unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)())
          ? (LowBox = 0)
          : (LowBox = BasepAppContainerEnvironmentExtension(*(_QWORD *)v229, SourceEnvironment, v293)),
            v174 = LowBox,
            LowBox < 0) )
      {
        v240 = 0LL;
LABEL_244:
        BaseSetLastNTError(LowBox);
LABEL_245:
        v172 = 0;
        goto LABEL_619;
      }
      if ( v240 )
        v68 = v240;
      v223 = v68;
      v71 = (WCHAR *)v293[0];
      if ( v293[0] )
      {
        if ( v225 )
        {
          RtlDestroyEnvironment(v225);
          v71 = (WCHAR *)v293[0];
        }
        v225 = v71;
        SourceEnvironment = v71;
      }
    }
    if ( HIDWORD(v232) )
    {
      if ( *((_QWORD *)&v312 + 1) )
      {
        LowBox = -1073741811;
      }
      else
      {
        if ( !(_BYTE)v313 )
        {
          v174 = 0;
          goto LABEL_265;
        }
        if ( !v311[1] )
        {
          LowBox = -1073741811;
          v174 = -1073741811;
          goto LABEL_244;
        }
        LowBox = BasepCreateBnoIsolationObjectDirectories(v68);
      }
      v174 = LowBox;
      if ( LowBox < 0 )
        goto LABEL_244;
    }
LABEL_265:
    if ( lpFileName )
    {
      v72 = GetFileAttributesW(lpFileName);
      if ( v72 == -1 || (v72 & 0x10) == 0 )
      {
        RtlSetLastWin32Error(0x10Bu);
        goto LABEL_245;
      }
    }
    if ( v68 )
    {
      v369.Attributes[v173].Attribute = 393218LL;
      v369.Attributes[v173].Size = 8LL;
      v369.Attributes[v173].ReturnLength = 0LL;
      *(&v369.Attributes[0].Value + 4 * v173++) = (ULONG_PTR)v68;
    }
    v73 = v207;
    if ( v207 && (*(_BYTE *)(v207 + 80) & 1) != 0 )
    {
      v369.Attributes[v173].Attribute = 393233LL;
      v369.Attributes[v173].Size = 1LL;
      v369.Attributes[v173].ReturnLength = 0LL;
      *(&v369.Attributes[0].Value + 4 * v173++) = 129LL;
      ProcessFlags |= 0x40u;
      v73 = v207;
    }
    if ( a6 )
      ProcessFlags |= 4u;
    else
      ProcessFlags &= ~4u;
    memset_0(&v300, 0, sizeof(v300));
    v300.Size = 88LL;
    v74 = v196;
    if ( !v196 )
    {
      if ( !v33 && (WORD6(v331) & 0x100) == 0 && !ProcessHandle && (v176 & 0x8000018) == 0 )
      {
        v231 = 3;
        v230 = v230 & 0xFFFFFFE0 | 1;
        v369.Attributes[v173].Attribute = 131082LL;
        v369.Attributes[v173].Size = 8LL;
        v369.Attributes[v173].ReturnLength = 0LL;
        *(&v369.Attributes[0].Value + 4 * v173++) = (ULONG_PTR)&v230;
        v74 = v196;
        v73 = v207;
      }
      if ( !v74 && !v33 && (WORD6(v331) & 0x100) != 0 && ProcessHandle )
      {
        v231 = 3;
        v230 = v230 & 0xFFFFFFE0 | 2;
        v369.Attributes[v173].Attribute = 131082LL;
        v369.Attributes[v173].Size = 8LL;
        v369.Attributes[v173].ReturnLength = 0LL;
        *(&v369.Attributes[0].Value + 4 * v173++) = (ULONG_PTR)&v230;
        v73 = v207;
      }
    }
    if ( (v176 & 3) == 0 || v267->ReadImageFileExecOptions )
    {
      if ( v180 )
      {
        v180 = 0;
        *(_BYTE *)&v300.InitState.1 |= 4u;
      }
    }
    else
    {
      *(_BYTE *)&v300.InitState.1 |= 0xCu;
    }
    *(_BYTE *)&v300.InitState.1 |= 1u;
    *((_WORD *)&v300.InitState.1 + 1) = 0x2000;
    v300.InitState.AdditionalFileAccess = 129;
    if ( !(_QWORD)v329 )
      *(_QWORD *)&v329 = v267->ProcessParameters->DesktopInfo.Buffer;
    if ( !v73 || (v75 = *(_WORD **)(v73 + 24)) == 0LL || !*v75 || (*(_BYTE *)(v73 + 80) & 4) != 0 )
      *(_BYTE *)&v300.InitState.1 |= 2u;
    RtlWow64GetProcessMachines((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMachine, &NativeMachine);
    if ( NativeMachine != 0xAA64
      || !(unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)()
      || (unsigned int)BasepQueryModuleChpeSettings(
                         &v356,
                         32LL,
                         DestinationString.Buffer,
                         &v323,
                         SourceEnvironment,
                         &v243,
                         &v238,
                         &v221,
                         &v257,
                         &v234) )
    {
      v356 = 0LL;
      v357 = 0x80000000;
      v358 = 0;
      v359 = 0;
      v360 = 0;
      v361 = 2;
      v362 = 84;
      v363 &= ~1u;
      v364 = 0LL;
    }
    if ( v207 )
      v76 = *(const WCHAR **)(v207 + 88);
    else
      v76 = 0LL;
    if ( v207 )
      v77 = *(const WCHAR **)(v207 + 8);
    else
      v77 = 0LL;
    v78 = BasepCreateProcessParameters(
            DosPathName,
            (__int128 *)&DestinationString,
            lpFileName,
            pszSrc,
            v77,
            v76,
            v243.Length != 0,
            (__int64)SourceEnvironment,
            (__int64)&Buf1,
            v176,
            v250,
            ProcessFlags | (v220 != 0 ? 0x10000 : 0),
            (__int64)v327,
            (__int64)ProcessHandle);
    v322 = v78;
    if ( !v78 )
      goto LABEL_127;
    if ( v207 && (*(_BYTE *)(v207 + 80) & 2) != 0 )
      v78->Flags |= 0x8000000u;
    if ( v198 && !lpFileName )
    {
      Length = v78->CurrentDirectory.DosPath.Length;
      v80 = (WCHAR *)RtlAllocateHeap(HeapHandle, 0, Length + 2);
      lpBuffer = v80;
      if ( !v80 )
        goto LABEL_125;
      v81 = v80;
      StringCbCopyW(v80, Length + 2, v78->CurrentDirectory.DosPath.Buffer);
      lpFileName = v81;
    }
    v369.Attributes[v173].Attribute = 393242LL;
    v369.Attributes[v173].Size = 1LL;
    v369.Attributes[v173].ReturnLength = 0LL;
    v82 = QueryChpeConfiguration(&UnicodeString, (v362 >> 6) & 1);
    *(&v369.Attributes[0].Value + 4 * v173++) = v82;
    v369.Attributes[0].Value = (ULONG_PTR)UnicodeString.Buffer;
    v369.Attributes[0].Size = UnicodeString.Length;
    v369.TotalLength = 32LL * v173 + 8;
    if ( v198 && *(_DWORD *)(v198 + 32) != 1 )
    {
      if ( NtCurrentTeb()->IsImpersonating )
      {
        IsProcessAllowed = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
        if ( IsProcessAllowed < 0 )
          goto LABEL_322;
      }
      if ( !ImpersonateLoggedOnUser(*(HANDLE *)(v198 + 16)) )
      {
        v85 = TokenHandle;
        if ( TokenHandle )
LABEL_327:
          NtClose(v85);
        goto LABEL_324;
      }
      v251 = 1;
      v78 = v322;
      v68 = v223;
    }
    v58 = NtCreateUserProcess(
            &Process,
            &ThreadHandle,
            0x2000000u,
            0x2000000u,
            ProcessObjectAttributes,
            ThreadObjectAttributes,
            ProcessFlags,
            1u,
            v78,
            &v300,
            &v369);
    v174 = v58;
    if ( v251 == 1 )
    {
      v251 = 0;
      if ( TokenHandle )
      {
        v86 = ImpersonateLoggedOnUser(TokenHandle);
        v85 = TokenHandle;
        if ( !v86 )
          goto LABEL_327;
        NtClose(TokenHandle);
      }
      else
      {
        RevertToSelf();
      }
    }
    RtlDestroyProcessParameters(v78);
    if ( v58 >= 0 )
      break;
    Process = 0LL;
    ThreadHandle = 0LL;
    if ( v300.State == PsCreateInitialState )
      goto LABEL_336;
    if ( v300.State == PsCreateFailOnFileOpen )
    {
      if ( v198 || v58 != -1073741191 && v58 != -1073741790 || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
        goto LABEL_444;
      v103 = 0LL;
      AppExecutionAliasPath = 0;
      v233 = 0;
      if ( v58 == -1073741790 )
      {
        v105 = 1;
        if ( (unsigned __int8)IsGetAppExecutionAliasPathPresent() )
        {
          v219 = 0;
          v106 = v273;
          AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v273, 0LL, &v219);
          if ( AppExecutionAliasPath == 122 )
          {
            v103 = RtlAllocateHeap(HeapHandle, 0, 2LL * v219);
            v295 = v103;
            if ( (unsigned __int16)GetAppExecutionAliasPath(DestinationString.Buffer, v106, v103, &v219) )
              AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(
                                                          DestinationString.Buffer,
                                                          v273,
                                                          v103,
                                                          &v219) | 0xC0070000;
            else
              AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPath(
                                                          DestinationString.Buffer,
                                                          v106,
                                                          v103,
                                                          &v219);
          }
          else if ( AppExecutionAliasPath )
          {
            AppExecutionAliasPath |= 0xC0070000;
          }
          v233 = AppExecutionAliasPath;
LABEL_419:
          if ( AppExecutionAliasPath >= 0 )
          {
            AppExecutionAliasPath = LoadAppExecutionAliasInfoEx(v103, v273, &v198);
            v233 = AppExecutionAliasPath;
          }
          if ( v105 && AppExecutionAliasPath >= 0 )
          {
            v107 = v198;
            if ( !v198 )
            {
LABEL_426:
              if ( AppExecutionAliasPath < 0 || !v107 )
              {
                if ( AppExecutionAliasPath == -1073267456 )
                  v58 = -1073267456;
                v174 = v58;
LABEL_444:
                if ( !RtlIsDosDeviceName_U(DosPathName) )
                {
LABEL_201:
                  v41 = v58;
                  goto LABEL_126;
                }
                v51 = 1200;
LABEL_159:
                RtlSetLastWin32Error(v51);
                goto LABEL_127;
              }
              DosPathName = *(PCWSTR *)(v107 + 8);
              v223 = *(HANDLE *)(v107 + 16);
              if ( *(_DWORD *)(v107 + 32) == 1 )
              {
                v108 = -1LL;
                do
                  ++v108;
                while ( *(_WORD *)(*(_QWORD *)(v107 + 24) + 2 * v108) );
                v109 = -1LL;
                do
                  ++v109;
                while ( pszSrc[v109] );
                v110 = 2 * ((int)v109 + (int)v108) + 4;
                ProcessHeap = HeapHandle;
                v111 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v110);
                v112 = v111;
                v278 = v111;
                if ( !v111 )
                  goto LABEL_440;
                StringCbCopyW(v111, v110, *(STRSAFE_LPCWSTR *)(v198 + 24));
                StringCbCatW(v112, v110, L" ");
                StringCbCatW(v112, v110, pszSrc);
              }
              else
              {
                RtlInitUnicodeString(&v243, *(PCWSTR *)v107);
                v220 = 0;
                v113 = -1LL;
                do
                  ++v113;
                while ( pszSrc[v113] );
                v114 = 2 * (int)v113 + 2;
                ProcessHeap = HeapHandle;
                v115 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v114);
                v112 = v115;
                v278 = v115;
                if ( !v115 )
                  goto LABEL_440;
                StringCbCopyExW(v115, v114, pszSrc, v116, (size_t *)p_pszSrc, (DWORD)lpFilePart);
              }
              pszSrc = v112;
              goto LABEL_440;
            }
            AppExecutionAliasPath = ValidateAppXAliasFallback(DestinationString.Buffer);
            v233 = AppExecutionAliasPath;
          }
          v107 = v198;
          goto LABEL_426;
        }
      }
      else
      {
        v105 = 0;
      }
      v103 = DestinationString.Buffer;
      goto LABEL_419;
    }
    v89 = (unsigned int)(v300.State - 2);
    if ( v300.State == PsCreateFailOnSectionCreate )
    {
      Handle = v300.FailSection.FileHandle;
      if ( v58 == -1073741790 )
      {
        RtlSetLastWin32Error(5u);
        v172 = 0;
        ProcessHeap = HeapHandle;
        goto LABEL_620;
      }
      if ( v177 )
      {
LABEL_336:
        v84 = v58;
        goto LABEL_323;
      }
      if ( v58 == -1073741521 && UnicodeString.Length >= 8u )
      {
        v95 = &UnicodeString.Buffer[(unsigned __int64)UnicodeString.Length >> 1];
        if ( !_wcsnicmp(v95 - 4, L".bat", 4uLL) || !_wcsnicmp(v95 - 4, L".cmd", 4uLL) )
        {
          v183 = 1;
          v96 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20EuLL);
          v97 = v96;
          v271 = v96;
          if ( !v96 )
          {
            v84 = -1073741801;
            goto LABEL_323;
          }
          EnvironmentVariableW = GetEnvironmentVariableW(L"ComSpec", v96, 0x104u);
          if ( EnvironmentVariableW >= 0x104 )
          {
            v84 = -1073741809;
            goto LABEL_323;
          }
          if ( !EnvironmentVariableW )
          {
            if ( GetEnvironmentVariableW(L"SystemRoot", v97, 0xF3u) - 1 > 0xF1 )
            {
              v84 = -1073741565;
              goto LABEL_323;
            }
            RtlStringCchCatW(v97, 260LL, (char *)L"\\system32\\cmd.exe");
          }
          RtlStringCchCatW(v97, 263LL, (char *)L" /c");
          if ( !(unsigned int)BuildSubSysCommandLine(v252, v97, v99, pszSrc, &v299) )
            goto LABEL_324;
          pszSrc = v299.Buffer;
          DosPathName = 0LL;
          goto LABEL_373;
        }
      }
      if ( (v176 & 0x2000000) != 0 )
      {
LABEL_390:
        if ( v58 == -1073741519 )
        {
          if ( (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
          {
            p_Buf1 = 0LL;
            AttributeList = v268;
            CreateInfo = (PPS_CREATE_INFO)v301;
            ProcessParameters = (PVOID)lpFileName;
            LengthNeeded = (PSIZE_T)SourceEnvironment;
            LODWORD(PathType) = v176;
            LODWORD(lpFilePart) = a6;
            p_pszSrc = v276;
            ProcessInternalW = NtVdm64CreateProcessInternalW(v68, DosPathName, pszSrc, v275);
          }
          else
          {
            ProcessInternalW = 0;
          }
          v172 = ProcessInternalW;
          if ( !ProcessInternalW
            && NtCurrentTeb()->LastErrorValue == 216
            && (unsigned __int8)((__int64 (*)(void))IsBasepProcessInvalidImagePresent)() )
          {
            RaiseInvalid16BitExeError(&UnicodeString);
          }
          goto LABEL_619;
        }
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v89, v87) )
        {
          v170 = (__int64)&v226;
          v169 = (__int64)&v284;
          v168 = (__int64)&v196;
          v167 = (__int64)&v194;
          v166 = (__int64)v308;
          p_CurrentParameterFlags = (__int64)v302;
          v164 = (__int64)&v299;
          p_NumberOfBytesToWrite = (__int64)&v216;
          v162 = (__int64)ApiMessage;
          p_Buf1 = (__int64)&Buf1;
          AttributeList = (PPS_ATTRIBUTE_LIST)&SourceEnvironment;
          CreateInfo = (PPS_CREATE_INFO)&v181;
          ProcessParameters = &UnicodeString;
          LengthNeeded = (PSIZE_T)&a6;
          PathType = (RTL_PATH_TYPE *)&v176;
          lpFilePart = (LPWSTR *)lpFileName;
          p_pszSrc = (LPWSTR)&pszSrc;
          v102 = BasepProcessInvalidImage((unsigned int)v58, v68, DestinationString.Buffer, &DosPathName);
        }
        else
        {
          v102 = 0;
        }
        v172 = v102;
        if ( !v102 )
          goto LABEL_619;
        if ( v226 )
          goto LABEL_608;
LABEL_373:
        v177 = 1;
LABEL_374:
        ProcessHeap = HeapHandle;
        goto LABEL_440;
      }
      v100 = 1;
      v213 = 1;
      if ( v58 != -1073741541 )
      {
        if ( v58 == -1073741521 )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v89, v87)
            && (unsigned int)BaseIsDosApplication(&UnicodeString, 3221225775LL) )
          {
            goto LABEL_385;
          }
        }
        else if ( (unsigned int)(v58 + 1073741520) <= 1 || v58 == -1073741209 )
        {
          goto LABEL_385;
        }
        v100 = 0;
        v213 = 0;
      }
LABEL_385:
      if ( v100 )
      {
        IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v89, v87)
                         ? BasepCheckWinSaferRestrictions(v68, DosPathName, Handle, &v243)
                         : 0;
        if ( IsProcessAllowed < 0 )
          goto LABEL_322;
      }
      goto LABEL_390;
    }
    if ( v300.State == PsCreateFailExeFormat )
      goto LABEL_356;
    v88 = (unsigned int)(v300.State - 4);
    if ( v300.State == PsCreateFailMachineMismatch )
    {
      if ( NativeMachine != 0xAA64 )
      {
        Response = 6;
        Parameters = (unsigned __int64)&UnicodeString;
        NtRaiseHardError(1073741859, 1u, 1u, &Parameters, 1u, &Response);
      }
      v94 = 193;
      if ( v267->ImageSubsystemMajorVersion > 3 )
        v94 = 216;
      goto LABEL_355;
    }
    if ( v300.State != PsCreateFailExeName )
      break;
    FileHandle = v300.FailSection.FileHandle;
    ProcessHeap = HeapHandle;
    if ( !Buffer )
    {
      Buffer = RtlAllocateHeap(HeapHandle, 0, 0x20AuLL);
      if ( !Buffer )
      {
        NtClose(FileHandle);
        RtlSetLastWin32Error(8u);
        v172 = 0;
        goto LABEL_620;
      }
    }
    v91 = (const WCHAR *)Buffer;
    v92 = LdrQueryImageFileKeyOption(FileHandle, L"Debugger", 1u, Buffer, 0x208u, &ReturnedLength);
    v174 = v92;
    NtClose(FileHandle);
    if ( v92 >= 0 && ReturnedLength >= 2 && *v91 )
    {
      *((_WORD *)v91 + 260) = 0;
      if ( !(unsigned int)BuildSubSysCommandLine(3, v91, v93, pszSrc, &v299) )
        goto LABEL_55;
      pszSrc = v299.Buffer;
      DosPathName = 0LL;
    }
    else
    {
      RtlFreeHeap(ProcessHeap, 0, Buffer);
      Buffer = 0LL;
      v180 = 1;
    }
LABEL_440:
    ThreadDebugObject = DebugObject;
  }
  SectionHandle = v300.SuccessState.SectionHandle;
  Handle = v300.SuccessState.FileHandle;
  if ( (unsigned int)(v336 - 2) > 1 )
  {
    v94 = 129;
    goto LABEL_355;
  }
  if ( v338 < 3u || v338 == 3 && v337 < 0xAu )
  {
    v117 = 0;
  }
  else
  {
    v88 = MEMORY[0x7FFE026C];
    if ( (unsigned int)v338 > MEMORY[0x7FFE026C]
      || v338 == MEMORY[0x7FFE026C] && (unsigned int)v337 > MEMORY[0x7FFE0270] )
    {
LABEL_356:
      v94 = 193;
LABEL_355:
      RtlSetLastWin32Error(v94);
      goto LABEL_324;
    }
    v117 = 1;
  }
  if ( !v117 )
    goto LABEL_356;
  if ( (*(_BYTE *)&v300.InitState.1 & 8) != 0 )
  {
    ManifestAddress = v300.SuccessState.ManifestAddress;
    HIDWORD(v263) = v300.SuccessState.ManifestSize;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v88, v337) )
    v120 = BasepCheckWebBladeHashes(Handle);
  else
    v120 = 0;
  if ( v120 == -1073741790 )
  {
    v94 = 1277;
    goto LABEL_355;
  }
  if ( v120 < 0 )
  {
    v94 = 1278;
    goto LABEL_355;
  }
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v119, v118) )
    IsProcessAllowed = BasepIsProcessAllowed(DosPathName);
  else
    IsProcessAllowed = 0;
  v174 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_322;
  if ( !v181 && (v176 & 0x800) != 0 )
    v176 &= ~0x800u;
  if ( v196 )
  {
    v226 = Process;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v122, v121) )
      updated = BaseUpdateVDMEntry(1LL, &v226, v216, v196);
    else
      updated = 0;
    v172 = updated;
    if ( !updated )
    {
      v226 = 0LL;
      goto LABEL_619;
    }
    v194 |= 2u;
  }
  PebAddressNative = v300.SuccessState.PebAddressNative;
  if ( !v177 && (v176 & 0x2000000) == 0 )
  {
    IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v122, v121)
                     ? BasepCheckWinSaferRestrictions(v68, DosPathName, Handle, &v243)
                     : 0;
    if ( IsProcessAllowed < 0 )
      goto LABEL_322;
  }
  memset_0(v391, 0, 0x1C8uLL);
  v124 = v340;
  v125 = (unsigned int)v340 - 332;
  if ( v340 == 332 )
  {
    if ( (*(_BYTE *)&v300.InitState.1 & 2) != 0 )
    {
      v126 = MEMORY[0x7FFE026A];
      goto LABEL_492;
    }
    goto LABEL_498;
  }
  v125 = (unsigned int)v340 - 452;
  if ( v340 == 452 )
  {
    v126 = 5;
    goto LABEL_492;
  }
  v125 = (unsigned int)v340 - 14948;
  if ( v340 == 14948 )
  {
LABEL_498:
    v178 = 10;
    goto LABEL_499;
  }
  v125 = (unsigned int)v340 - 34404;
  if ( v340 == 34404 )
  {
    v126 = 9;
LABEL_492:
    v178 = v126;
    goto LABEL_499;
  }
  if ( v340 != 43620 )
  {
    DbgPrint_0("Kernel32: No mapping for ImageInformation.Machine == %04x\n", v340);
    v126 = -1;
    goto LABEL_492;
  }
  v178 = 12;
LABEL_499:
  if ( (v176 & 0x400000) != 0 )
    goto LABEL_606;
  if ( (*(_BYTE *)&v300.InitState.1 & 0x10) != 0 && v207 )
  {
    v174 = NtQueryInformationProcess(Process, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL);
    if ( v174 < 0 )
    {
      v174 = 0;
    }
    else if ( ProcessInformation == -127 )
    {
      v182 = 1;
    }
  }
  v212 = 0;
  if ( ((*(_BYTE *)&v300.InitState.1 & 1) == 0 || v182)
    && (unsigned __int8)IsBasepProcessInvalidImagePresent(v125, v124) )
  {
    v167 = (__int64)&v244;
    v166 = (__int64)&v281;
    p_CurrentParameterFlags = (__int64)&v212;
    v164 = (__int64)&v272;
    p_NumberOfBytesToWrite = (__int64)&v305;
    v162 = (__int64)&v264;
    p_Buf1 = (__int64)&v234;
    AttributeList = (PPS_ATTRIBUTE_LIST)&v257;
    CreateInfo = (PPS_CREATE_INFO)&v221;
    ProcessParameters = &v238;
    LengthNeeded = (PSIZE_T)&v243;
    PathType = (RTL_PATH_TYPE *)SourceEnvironment;
    lpFilePart = (LPWSTR *)DestinationString.Buffer;
    p_pszSrc = (LPWSTR)Process;
    BasepQueryAppCompat(v335, (LOBYTE(v300.InitState.InitFlags) >> 1) & 1, v178, Handle);
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) == 0 || (*(_BYTE *)&v300.InitState.1 & 0x10) != 0 )
  {
    CurrentParameterFlags = v300.SuccessState.CurrentParameterFlags;
    v392 = v300.SuccessState.CurrentParameterFlags;
    v394[0] = 0;
    v396 = 0LL;
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v125, v124) )
    {
      v127 = !v207 || (*(_BYTE *)(v207 + 80) & 4) != 0 ? 0LL : *(_QWORD *)(v207 + 16);
      v167 = (__int64)v351;
      v166 = (__int64)v391;
      p_CurrentParameterFlags = (__int64)&CurrentParameterFlags;
      LODWORD(v164) = HIDWORD(v263);
      p_NumberOfBytesToWrite = ManifestAddress;
      v162 = PebAddressNative;
      p_Buf1 = v127;
      LODWORD(AttributeList) = (v339 >> 9) & 1;
      LODWORD(CreateInfo) = v234;
      ProcessParameters = v257;
      LODWORD(LengthNeeded) = v264;
      LODWORD(PathType) = (LOBYTE(v300.InitState.InitFlags) >> 2) & 1;
      lpFilePart = (LPWSTR *)v68;
      p_pszSrc = (LPWSTR)SectionHandle;
      IsProcessAllowed = BasepConstructSxsCreateProcessMessage(&UnicodeString, &DestinationString, Handle, Process);
    }
    else
    {
      IsProcessAllowed = 0;
    }
    v174 = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_322;
  }
  PebAddressWow64 = v300.SuccessState.PebAddressWow64;
  v398 = v300.SuccessState.PebAddressNative;
  v384 = (unsigned __int64)Process;
  v385 = (unsigned __int64)ThreadHandle;
  v386 = _mm_loadu_si128(&v310);
  v400 = v178;
  v387 = v176 & 0xFFFFFFFC;
  if ( v336 == 2 || v181 )
  {
    v384 = (unsigned __int64)Process | 2;
    ModuleHandleA = GetModuleHandleA(0LL);
    v129 = RtlImageNtHeader(ModuleHandleA);
    if ( v129 )
    {
      if ( v129->OptionalHeader.Subsystem == 2 )
        v384 |= 1uLL;
    }
  }
  if ( v68 )
  {
    IsProcessAllowed = NtQueryInformationToken(v68, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    v174 = IsProcessAllowed;
    if ( IsProcessAllowed < 0 )
      goto LABEL_322;
    if ( TokenInformation != NtCurrentPeb()->SessionId )
      v385 |= 1uLL;
    v68 = v223;
  }
  if ( (BYTE12(v331) & 0x40) != 0 )
    v384 |= 1uLL;
  if ( SBYTE12(v331) < 0 )
    v384 &= ~1uLL;
  if ( (HIDWORD(v331) & 0x10000) != 0 )
    v384 &= 0xFFFFFFFFFFFFFFFCuLL;
  v388 = v196;
  if ( v196 )
  {
    v130 = v216;
    if ( v216 )
    {
      ConsoleHost = 0LL;
    }
    else
    {
      ConsoleHost = BasepGetConsoleHost();
      v130 = v216;
    }
    v390 = ConsoleHost;
    v389 = v130;
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) != 0 && (*(_BYTE *)&v300.InitState.1 & 0x10) == 0 )
    v385 |= 2uLL;
  IsProcessAllowed = BasepCsrCaptureSxsMessage(v391, &CaptureBuffer);
  v174 = IsProcessAllowed;
  if ( IsProcessAllowed < 0 )
    goto LABEL_322;
  CsrClientCallServer(ApiMessage, CaptureBuffer, (CSR_API_NUMBER)0x1001D, 0x218u);
  v134 = (unsigned int)v383;
  if ( v383 < 0 )
  {
    BaseSetLastNTError(v383);
    v202 = v383;
    goto LABEL_324;
  }
  if ( (*(_BYTE *)&v300.InitState.1 & 1) == 0 )
  {
    CurrentParameterFlags = v392;
    if ( v392 != v300.SuccessState.CurrentParameterFlags )
    {
      IsProcessAllowed = BasepUpdateProcessParametersField(
                           Process,
                           (__int64 *)&CurrentParameterFlags,
                           4uLL,
                           v133,
                           8LL,
                           8,
                           (__int64)&v300);
      v174 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_322;
    }
  }
  if ( v183 || (v235 & 2) != 0 || v229 )
    goto LABEL_697;
  HIDWORD(NumberOfBytesToWrite) |= 1u;
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v134, v132) )
  {
    AttributeList = 0LL;
    CreateInfo = 0LL;
    ProcessParameters = v68;
    LODWORD(LengthNeeded) = v272;
    PathType = (RTL_PATH_TYPE *)&v395;
    lpFilePart = (LPWSTR *)v393;
    p_pszSrc = v305;
    v135 = BaseCheckElevation(Process, Handle, DestinationString.Buffer, (char *)&NumberOfBytesToWrite + 4);
    v174 = v135;
  }
  else
  {
    v135 = 0;
    v174 = 0;
  }
  if ( v135 >= 0 )
  {
LABEL_697:
    if ( v397[0] && !v205 && !v198 && !token )
    {
      PackageActivationTokenForSxS = BasepGetPackageActivationTokenForSxS(v397, v273, &token);
      if ( PackageActivationTokenForSxS )
        goto LABEL_567;
      v134 = (unsigned __int64)token;
      if ( token )
      {
        packageFullNameLength = 128;
        PackageActivationTokenForSxS = GetPackageFullNameFromToken(token, &packageFullNameLength, packageFullName);
        if ( PackageActivationTokenForSxS )
          goto LABEL_567;
        RtlInitUnicodeString(&v243, packageFullName);
        goto LABEL_374;
      }
    }
    if ( (*(_BYTE *)&v300.InitState.1 & 1) != 0 )
    {
      if ( v182 )
      {
        if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v134, v132) )
        {
          if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v134, v132) )
          {
            p_NumberOfBytesToWrite = (__int64)&NumberOfBytesToWrite;
            v162 = (__int64)&v227;
            p_Buf1 = (__int64)&v221;
            AttributeList = (PPS_ATTRIBUTE_LIST)&v238;
            LODWORD(CreateInfo) = v244;
            ProcessParameters = (PVOID)v281;
            LOWORD(LengthNeeded) = v212;
            PathType = (RTL_PATH_TYPE *)v335;
            lpFilePart = (LPWSTR *)&v396;
            p_pszSrc = v394;
            BasepGetAppCompatData(DestinationString.Buffer, v243.Buffer, (char *)&NumberOfBytesToWrite + 4, v393);
            if ( !(unsigned int)BasepInitAppCompatData(Process, v227, (unsigned int)NumberOfBytesToWrite) )
            {
              v174 = -1073741790;
              v84 = -1073741790;
              goto LABEL_323;
            }
          }
        }
      }
    }
    else
    {
      if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v134, v132) )
      {
        p_NumberOfBytesToWrite = (__int64)&NumberOfBytesToWrite;
        v162 = (__int64)&v227;
        p_Buf1 = (__int64)&v221;
        AttributeList = (PPS_ATTRIBUTE_LIST)&v238;
        LODWORD(CreateInfo) = v244;
        ProcessParameters = (PVOID)v281;
        LOWORD(LengthNeeded) = v212;
        PathType = (RTL_PATH_TYPE *)v335;
        lpFilePart = (LPWSTR *)&v396;
        p_pszSrc = v394;
        BasepGetAppCompatData(DestinationString.Buffer, v243.Buffer, (char *)&NumberOfBytesToWrite + 4, v393);
      }
      if ( v227 )
      {
        BaseAddress = 0LL;
        RegionSize = (unsigned int)NumberOfBytesToWrite;
        IsProcessAllowed = NtAllocateVirtualMemory(Process, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
        v174 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_322;
        IsProcessAllowed = NtWriteVirtualMemory(Process, BaseAddress, v227, (unsigned int)NumberOfBytesToWrite, 0LL);
        v174 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_322;
        IsProcessAllowed = NtWriteVirtualMemory(Process, (PVOID)(PebAddressNative + 728), &BaseAddress, 8uLL, 0LL);
        v174 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_322;
        v134 = v300.SuccessState.PebAddressWow64;
        if ( v300.SuccessState.PebAddressWow64 )
        {
          v296 = (int)BaseAddress;
          IsProcessAllowed = NtWriteVirtualMemory(
                               Process,
                               (PVOID)(v300.SuccessState.PebAddressWow64 + 488),
                               &v296,
                               4uLL,
                               0LL);
          v174 = IsProcessAllowed;
        }
        if ( IsProcessAllowed < 0 )
          goto LABEL_322;
      }
    }
    if ( !v183 && (*(_BYTE *)&v300.InitState.1 & 1) == 0 )
    {
      IsProcessAllowed = (unsigned __int8)IsBasepProcessInvalidImagePresent(v134, v132)
                       ? BaseElevationPostProcessing(HIDWORD(NumberOfBytesToWrite), v178, Process)
                       : 0;
      v174 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
      {
LABEL_592:
        v202 = IsProcessAllowed;
LABEL_322:
        v84 = IsProcessAllowed;
LABEL_323:
        BaseSetLastNTError(v84);
        goto LABEL_324;
      }
    }
    if ( v207 )
    {
      IsProcessAllowed = BasepPostSuccessAppXExtension(Process);
      v174 = IsProcessAllowed;
      if ( IsProcessAllowed < 0 )
        goto LABEL_592;
      if ( *(_QWORD *)(v207 + 72) )
      {
        IsProcessAllowed = BasepUpdateProcessParametersField(
                             Process,
                             (__int64 *)(v207 + 72),
                             8uLL,
                             v137,
                             1024LL,
                             664,
                             (__int64)&v300);
        v174 = IsProcessAllowed;
      }
      if ( IsProcessAllowed < 0 )
        goto LABEL_592;
      v245 = 0;
      if ( !v198 || (v138 = *(unsigned int *)(v198 + 32), (_DWORD)v138 == 1) )
      {
        if ( token )
        {
          lpFilePart = (LPWSTR *)&v245;
          p_pszSrc = (LPWSTR)v68;
          PackageActivationTokenForSxS = BasepFinishPackageActivationForSxS(Process, ThreadHandle, lpFileName, pszSrc);
          if ( PackageActivationTokenForSxS )
          {
LABEL_567:
            v202 = -1073741823;
            v94 = PackageActivationTokenForSxS;
            goto LABEL_355;
          }
        }
      }
      else
      {
        v185 = 1;
        PathType = (RTL_PATH_TYPE *)&v245;
        lpFilePart = (LPWSTR *)v68;
        p_pszSrc = (LPWSTR)pszSrc;
        IsProcessAllowed = CompleteAppExecutionAliasProcessCreationEx(Process, ThreadHandle, v138, lpFileName);
        v174 = IsProcessAllowed;
        if ( IsProcessAllowed < 0 )
          goto LABEL_592;
      }
      if ( (v245 & 1) != 0 )
        v176 |= 4u;
    }
LABEL_606:
    if ( (v176 & 4) == 0 )
    {
      v135 = NtResumeThread(ThreadHandle, 0LL);
      v174 = v135;
      if ( v135 < 0 )
        goto LABEL_561;
    }
LABEL_608:
    v172 = 1;
    if ( v194 )
      v194 |= 8u;
    v139 = v268;
    if ( v226 )
    {
      if ( v196 == 32 )
      {
        v268->TotalLength = (unsigned __int64)v226 | 2;
        if ( (v194 & 4) != 0 )
          v310 = 0LL;
      }
      else
      {
        v268->TotalLength = (unsigned __int64)v226 | 1;
      }
      if ( Process )
        NtClose(Process);
    }
    else
    {
      v268->TotalLength = (SIZE_T)Process;
    }
    v139->Attributes[0].Attribute = (ULONG_PTR)ThreadHandle;
    LODWORD(v139->Attributes[0].Size) = v310.m128i_i32[0];
    HIDWORD(v139->Attributes[0].Size) = v310.m128i_i32[2];
    Process = 0LL;
    ThreadHandle = 0LL;
    ProcessHeap = HeapHandle;
    goto LABEL_620;
  }
  if ( v135 == -1073740756 && (v235 & 1) == 0 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v134, v132) )
    BaseWriteErrorElevationRequiredEvent();
LABEL_561:
  BaseSetLastNTError(v135);
  v202 = v135;
LABEL_324:
  v172 = 0;
LABEL_619:
  ProcessHeap = HeapHandle;
LABEL_620:
  v140 = NtCurrentTeb()->LastErrorValue;
  if ( Buffer )
    RtlFreeHeap(ProcessHeap, 0, Buffer);
  if ( v269 )
    RtlFreeHeap(ProcessHeap, 0, v269);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v196 && (unsigned __int8)IsBasepProcessInvalidImagePresent(v142, v141) )
    BasepReleaseSxsCreateProcessUtilityStruct(v351);
  if ( Environment )
    RtlDestroyEnvironment((PWSTR)Environment);
  v143 = (_QWORD *)v198;
  if ( v198 )
  {
    memset_0(v353, 0, 0x64uLL);
    Buf2 = 104;
    if ( (unsigned int)dword_1802B5260 > 5 )
    {
      if ( (qword_1802B5270 & 0x400000000000LL) == 0
        || (v144 = 1, (qword_1802B5278 & 0x400000000000LL) != qword_1802B5278) )
      {
        v144 = 0;
      }
      if ( v144 )
      {
        v184 = 1;
        v411 = &v184;
        v412 = 1LL;
        v246 = v140;
        v413 = &v246;
        v414 = 4LL;
        v186 = v185;
        v415 = &v186;
        v416 = 1LL;
        tlgCreate1Sz_wchar_t(v417, *v143);
        if ( *(_QWORD *)(v198 + 8) )
          v145 = (const WCHAR *)CentennialActivationRemovePIIfromFilePath_Kernel();
        else
          v145 = &word_1801E8324;
        tlgCreate1Sz_wchar_t(v418, v145);
        v187 = v172 == 1;
        v419 = &v187;
        v420 = 1LL;
        v188 = v275 != 0LL;
        v421 = &v188;
        v422 = 1LL;
        v189 = v276 != 0LL;
        v423 = &v189;
        v424 = 1LL;
        v190 = a6 == 1;
        v425 = &v190;
        v426 = 1LL;
        v247 = v176;
        v427 = &v247;
        v428 = 4LL;
        v191 = SourceEnvironment != 0LL;
        v429 = &v191;
        v430 = 1LL;
        v192 = memcmp_0(&Buf1, &Buf2, 0x68uLL) == 0;
        v431 = &v192;
        v432 = 1LL;
        v193 = v294 == 0LL;
        v433 = &v193;
        v434 = 1LL;
        tlgWriteTransfer_EtwEventWriteTransfer(
          v146,
          (int)&dword_18027D5F5,
          v147,
          v148,
          (int)p_pszSrc,
          (PEVENT_DATA_DESCRIPTOR)v410);
        v143 = (_QWORD *)v198;
      }
    }
    if ( !v172 )
    {
      PerformAppxLicenseRundownEx(*v143, v143[2]);
      v143 = (_QWORD *)v198;
    }
    FreeAppExecutionAliasInfoEx(v143);
    v198 = 0LL;
  }
  if ( v207 )
  {
    BasepReleaseAppXContext();
    v207 = 0LL;
  }
  if ( v270 )
    BasepReleaseAppXContext();
  if ( v240 )
    NtClose(v240);
  if ( token )
    NtClose(token);
  if ( v225 )
    RtlDestroyEnvironment(v225);
  if ( v256 )
    RtlFreeHeap(ProcessHeap, 0, v256);
  if ( P )
    RtlFreeHeap(ProcessHeap, 0, P);
  if ( v271 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v271);
  if ( lpBuffer )
    RtlFreeHeap(ProcessHeap, 0, lpBuffer);
  if ( Handle )
    NtClose(Handle);
  if ( SectionHandle )
    NtClose(SectionHandle);
  if ( ThreadHandle )
  {
    if ( DebugObject )
      NtRemoveProcessDebug(Process, DebugObject);
    NtTerminateProcess(Process, v202);
    NtWaitForSingleObject(Process, 0, 0LL);
    NtClose(ThreadHandle);
  }
  v149 = Process;
  if ( Process )
    NtClose(Process);
  if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v149, v141) )
    BasepFreeAppCompatData(v227, v257, v238);
  RtlFreeUnicodeString(&v299);
  if ( (v303 || v309) && (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
    BaseDestroyVDMEnvironment(v302, v308);
  if ( v194 && (v194 & 8) == 0 )
  {
    if ( (unsigned __int8)IsBasepProcessInvalidImagePresent(v151, v150) )
      BaseUpdateVDMEntry(0LL, &v216, v194, v196);
    if ( v226 )
      NtClose(v226);
  }
  if ( Path )
    RtlReleasePath(Path);
  if ( CaptureBuffer )
  {
    CsrFreeCaptureBuffer(CaptureBuffer);
    CaptureBuffer = 0LL;
  }
  if ( v278 )
    RtlFreeHeap(ProcessHeap, 0, v278);
  if ( v295 )
    RtlFreeHeap(ProcessHeap, 0, v295);
  BasepFreeBnoIsolationParameter((__int64)v311);
  NtCurrentTeb()->LastErrorValue = v140;
  return v172;
}
