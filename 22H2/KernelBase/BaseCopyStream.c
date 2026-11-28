/*
 * XREFs of BaseCopyStream @ 0x180058C5C
 * Callers:
 *     BasepCopyAlternateDataStreams @ 0x180054864 (BasepCopyAlternateDataStreams.c)
 *     BasepCopyFileExW @ 0x180056820 (BasepCopyFileExW.c)
 *     CreateDirectoryExW @ 0x1800E4460 (CreateDirectoryExW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180023E10 (CreateEventW.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     WriteFile @ 0x18002D770 (WriteFile.c)
 *     DeviceIoControl @ 0x18002DD70 (DeviceIoControl.c)
 *     GetOverlappedResult @ 0x18002DF60 (GetOverlappedResult.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     GetVolumeInformationByHandleW @ 0x180035310 (GetVolumeInformationByHandleW.c)
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18003E648 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _PrivCopyOffloadStatus @ 0x180054F0C (_PrivCopyOffloadStatus.c)
 *     SetFilePointer @ 0x180054F70 (SetFilePointer.c)
 *     _PrivCopyOffloadCapable @ 0x180055304 (_PrivCopyOffloadCapable.c)
 *     BasepCopyGetChunkInfo @ 0x180055A38 (BasepCopyGetChunkInfo.c)
 *     BasepCopySecurityInformation @ 0x180055D7C (BasepCopySecurityInformation.c)
 *     BasepCopyEncryptionIfNeeded @ 0x1800561E8 (BasepCopyEncryptionIfNeeded.c)
 *     BasepCopyIntegrity @ 0x1800566E8 (BasepCopyIntegrity.c)
 *     EdpGetEdpEnforcementLevel2 @ 0x18005880C (EdpGetEdpEnforcementLevel2.c)
 *     BasepQueryDeviceCharacteristics @ 0x1800588A4 (BasepQueryDeviceCharacteristics.c)
 *     CreateEventA @ 0x180058900 (CreateEventA.c)
 *     BasepRemoteFile @ 0x180058A30 (BasepRemoteFile.c)
 *     BasepCopyFileCallback @ 0x180058B60 (BasepCopyFileCallback.c)
 *     BasepIsCopyCancelled @ 0x180058C18 (BasepIsCopyCancelled.c)
 *     CreateThreadpoolWait @ 0x180075EA0 (CreateThreadpoolWait.c)
 *     BasepCopyCompression @ 0x18008DE1C (BasepCopyCompression.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x1800909F4 (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x180090B30 (IsGetEnterpriseActionForCopyPresent.c)
 *     BasepCopySetContextAndCheckCallback @ 0x1800925C8 (BasepCopySetContextAndCheckCallback.c)
 *     __chkstk_1 @ 0x1800B6CF3 (__chkstk_1.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800E05E0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800E06B8 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepBaseCopyStreamStartActivity @ 0x1800E07B4 (BasepBaseCopyStreamStartActivity.c)
 *     BasepCheckCopyChunkFile @ 0x1800E0890 (BasepCheckCopyChunkFile.c)
 *     BasepChecksum @ 0x1800E0C40 (BasepChecksum.c)
 *     BasepCopyGetSMBCAChunkInfo @ 0x1800E0E64 (BasepCopyGetSMBCAChunkInfo.c)
 *     BasepCopyIsServerSku @ 0x1800E0FCC (BasepCopyIsServerSku.c)
 *     BasepCreateDispositionToWin32 @ 0x1800E1088 (BasepCreateDispositionToWin32.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800E10CC (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800E140C (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800E1558 (BasepDisableLocalFileBuffering.c)
 *     BasepGetEdpFileCopyAction @ 0x1800E1644 (BasepGetEdpFileCopyAction.c)
 *     BasepIsCopyOverSMB311OrNewer @ 0x1800E1A0C (BasepIsCopyOverSMB311OrNewer.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800E1A8C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenRestartableFile @ 0x1800E1D08 (BasepOpenRestartableFile.c)
 *     BasepQueryRetryInLowFreeSpaceMode @ 0x1800E233C (BasepQueryRetryInLowFreeSpaceMode.c)
 *     BasepRemoteIsSMBv1 @ 0x1800E23A8 (BasepRemoteIsSMBv1.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800E255C (BasepRequestCompressedTrafficForFile.c)
 *     BasepTransferEncryption @ 0x1800E260C (BasepTransferEncryption.c)
 *     BasepWriteRestartState @ 0x1800E27E8 (BasepWriteRestartState.c)
 *     CopyReparsePoint @ 0x1800E3224 (CopyReparsePoint.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800E3414 (_tlgCreate1Sz_wchar_t.c)
 */

__int64 __fastcall BaseCopyStream(
        wchar_t *a1,
        void **a2,
        int a3,
        const WCHAR *a4,
        void *a5,
        int a6,
        LARGE_INTEGER *a7,
        unsigned int *a8,
        HANDLE *a9,
        int *a10,
        ULONG *a11,
        __int64 *a12,
        const void *a13,
        int a14,
        int a15,
        SECURITY_INFORMATION a16,
        int *a17)
{
  __int64 *v18; // r15
  __int64 v19; // rbx
  int v20; // eax
  _BOOL8 v21; // r13
  BOOL v22; // ecx
  LARGE_INTEGER *v23; // rax
  WCHAR *StaticUnicodeBuffer; // rcx
  _BYTE *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdi
  int v28; // ebx
  DWORD v29; // r14d
  unsigned int v31; // eax
  int v32; // r12d
  HANDLE v33; // rbx
  unsigned int *v34; // rbx
  _DWORD *v35; // rsi
  void **v36; // r13
  HANDLE v37; // r14
  unsigned int v38; // ecx
  DWORD v39; // esi
  ULONG v40; // r15d
  unsigned int v41; // ebx
  ACCESS_MASK v42; // r12d
  int v43; // r14d
  unsigned int v44; // eax
  const WCHAR *v45; // r14
  NTSTATUS v46; // eax
  NTSTATUS v47; // ecx
  int v48; // eax
  ULONG v49; // ecx
  HANDLE *v50; // r14
  ULONG v51; // esi
  PVOID Heap; // rbx
  NTSTATUS v53; // eax
  __int16 v54; // r8
  ACCESS_MASK v55; // r14d
  unsigned int v56; // esi
  NTSTATUS v57; // eax
  int v58; // r8d
  int v59; // eax
  int v60; // esi
  ULONG v61; // ecx
  int EncryptedFileVersion; // eax
  ULONG v63; // ecx
  NTSTATUS EdpEnforcementLevel2; // eax
  signed int v65; // eax
  bool v66; // sf
  int v67; // eax
  int v68; // eax
  unsigned int v69; // r13d
  LARGE_INTEGER *v70; // rcx
  ULONG v71; // r8d
  unsigned int v72; // edx
  __int16 v73; // r13
  ULONG v74; // r15d
  NTSTATUS v75; // eax
  int v76; // esi
  NTSTATUS v77; // eax
  DWORD v78; // r14d
  ACCESS_MASK v79; // r13d
  ULONG v80; // esi
  LARGE_INTEGER *v81; // rbx
  NTSTATUS v82; // ebx
  HANDLE v83; // rcx
  BOOL v84; // eax
  int v85; // ebx
  LONGLONG *v86; // r15
  int IsCopyOverSMBCAWithLargeMTU; // esi
  char v88; // al
  int v89; // r13d
  int v90; // r12d
  HANDLE EventW; // rax
  void *v92; // rsi
  int v93; // ebx
  HANDLE *v94; // r12
  int *v95; // rbx
  int v96; // ecx
  int *v97; // rbx
  _DWORD *v98; // rax
  __int16 v99; // bx
  HANDLE EventA; // r14
  int v101; // esi
  BOOL v102; // r15d
  int v103; // ebx
  PVOID v104; // r12
  ACCESS_MASK v105; // r13d
  unsigned int v106; // edx
  int v107; // r8d
  HANDLE v108; // rbx
  int v109; // esi
  ULONG v110; // edi
  unsigned int *v111; // rax
  unsigned int *v112; // rbx
  NTSTATUS v113; // eax
  int v114; // r15d
  unsigned int *v115; // rdi
  NTSTATUS v116; // ecx
  unsigned int v117; // r8d
  unsigned int v118; // ecx
  int v119; // ebx
  int inited; // eax
  int v121; // ecx
  ULONG v122; // ebx
  _QWORD *v123; // r8
  ULONG v124; // esi
  signed int v125; // r14d
  LARGE_INTEGER *v126; // r12
  int v127; // r13d
  int v128; // r15d
  NTSTATUS v129; // eax
  HANDLE v130; // r15
  NTSTATUS v131; // r15d
  NTSTATUS v132; // ecx
  int v133; // r12d
  NTSTATUS v134; // ebx
  NTSTATUS v135; // ecx
  unsigned int v136; // eax
  int v137; // eax
  int v138; // ebx
  int v139; // ebx
  int v140; // ecx
  __int64 *v141; // r13
  __int64 QuadPart; // rcx
  unsigned int *v143; // rsi
  _QWORD *v144; // rbx
  __int64 v145; // r14
  void **v146; // r14
  BOOL IsCopyCancelled; // eax
  HANDLE v148; // rcx
  int v149; // ebx
  int v150; // eax
  int v151; // eax
  int v152; // ebx
  int v153; // esi
  int v154; // edi
  _DWORD *v155; // r14
  unsigned __int64 v156; // rcx
  unsigned int v157; // eax
  __int64 v158; // r8
  DWORD v159; // edi
  char *v160; // rbx
  HANDLE v161; // rax
  __int64 v162; // rdx
  int v163; // eax
  __int64 v164; // rcx
  LARGE_INTEGER v165; // r14
  bool v166; // zf
  LARGE_INTEGER v167; // r12
  LARGE_INTEGER v168; // rbx
  int v169; // r13d
  NTSTATUS Status; // ebx
  unsigned __int64 v171; // rcx
  LARGE_INTEGER v172; // r14
  unsigned __int64 v173; // rax
  char *v174; // rax
  char *v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rax
  BOOL v178; // eax
  NTSTATUS v179; // ebx
  LONGLONG v180; // rsi
  char v181; // cl
  HANDLE v182; // r15
  __int64 v183; // rbx
  int v184; // eax
  __int64 v185; // rax
  unsigned int v186; // esi
  int v187; // eax
  BOOL v188; // eax
  __int64 v189; // rax
  int v190; // r12d
  _QWORD *v191; // rax
  _QWORD *v192; // rsi
  unsigned int v193; // ecx
  int v194; // r13d
  __int64 v195; // rbx
  unsigned int v196; // r9d
  int v197; // ecx
  int v198; // ecx
  __int64 v199; // r8
  __int64 v200; // rcx
  BOOL v201; // eax
  __int64 v202; // r15
  __int64 v203; // rcx
  LONGLONG *v204; // rax
  HANDLE v205; // rbx
  NTSTATUS v206; // eax
  LARGE_INTEGER v207; // r14
  LPCVOID v208; // r10
  int v209; // eax
  _DWORD *v210; // r10
  BOOL v211; // eax
  int v212; // eax
  int v213; // ebx
  DWORD v214; // r9d
  int v215; // esi
  ULONG *v216; // r10
  char *v217; // r8
  __int64 v218; // rdx
  _TP_WAIT *v219; // rax
  ULONG v220; // r15d
  DWORD v221; // r14d
  char *v222; // rbx
  unsigned int v223; // ecx
  unsigned int v224; // r13d
  char *v225; // rbx
  DWORD v226; // ecx
  unsigned int v227; // edx
  int v228; // eax
  int v229; // ecx
  __int64 v230; // rbx
  int v231; // r15d
  DWORD v232; // r14d
  char *v233; // rsi
  unsigned int v234; // r12d
  __int64 v235; // r14
  NTSTATUS v236; // eax
  LONGLONG *v237; // r14
  int v238; // r8d
  unsigned int v239; // ecx
  int v240; // eax
  LONGLONG *v241; // r13
  HANDLE *v242; // rsi
  int v243; // eax
  NTSTATUS v244; // ebx
  __int64 Information_low; // rsi
  __int64 v246; // rcx
  HANDLE v247; // rbx
  int v248; // eax
  LARGE_INTEGER v249; // r14
  LPCVOID v250; // r10
  int v251; // eax
  _DWORD *v252; // r10
  int v253; // eax
  int v254; // edx
  _TP_WAIT *v255; // rbx
  NTSTATUS v256; // eax
  NTSTATUS v257; // ecx
  LARGE_INTEGER v258; // r14
  HANDLE v259; // rcx
  HANDLE *v260; // rbx
  __int64 v261; // rdi
  PVOID v262; // rbx
  HANDLE ProcessHeap; // rax
  wchar_t *v264; // r14
  WCHAR *v265; // rcx
  _BYTE *v266; // rdx
  __int64 v267; // rax
  wchar_t *v268; // rbx
  ULONG LastWin32Error; // edi
  NTSTATUS LastNtStatus; // esi
  NTSTATUS v271; // eax
  int v272; // ecx
  unsigned int v274; // eax
  __int64 v275; // rax
  const wchar_t *v276; // rdx
  LARGE_INTEGER *FileInformationClass; // [rsp+B8h] [rbp-1218h]
  ULONG EaListLength[2]; // [rsp+C8h] [rbp-1208h]
  ULONG EaIndex; // [rsp+D0h] [rbp-1200h]
  ULONG RestartScan; // [rsp+D8h] [rbp-11F8h]
  int v281; // [rsp+118h] [rbp-11B8h]
  NTSTATUS v282; // [rsp+128h] [rbp-11A8h]
  NTSTATUS v283; // [rsp+128h] [rbp-11A8h]
  NTSTATUS v284; // [rsp+128h] [rbp-11A8h]
  NTSTATUS v285; // [rsp+128h] [rbp-11A8h]
  HANDLE FileHandle; // [rsp+130h] [rbp-11A0h] BYREF
  void **v287; // [rsp+138h] [rbp-1198h]
  LARGE_INTEGER *v288; // [rsp+140h] [rbp-1190h]
  HANDLE hFile; // [rsp+148h] [rbp-1188h]
  LPCVOID lpBuffer; // [rsp+150h] [rbp-1180h]
  unsigned int v291; // [rsp+158h] [rbp-1178h]
  HANDLE *v292; // [rsp+160h] [rbp-1170h]
  unsigned int v293; // [rsp+168h] [rbp-1168h] BYREF
  DWORD BytesReturned; // [rsp+16Ch] [rbp-1164h] BYREF
  ULONG CreateOptions; // [rsp+170h] [rbp-1160h]
  ACCESS_MASK DesiredAccess; // [rsp+174h] [rbp-115Ch] BYREF
  int OverlappedResult; // [rsp+178h] [rbp-1158h]
  LONG lDistanceToMove[2]; // [rsp+180h] [rbp-1150h]
  ULONG ShareAccess; // [rsp+188h] [rbp-1148h]
  unsigned int v300; // [rsp+18Ch] [rbp-1144h]
  int i; // [rsp+190h] [rbp-1140h] BYREF
  DWORD nVolumeNameSize; // [rsp+194h] [rbp-113Ch] BYREF
  int v303; // [rsp+198h] [rbp-1138h]
  int v304; // [rsp+19Ch] [rbp-1134h]
  int v305; // [rsp+1A0h] [rbp-1130h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+1A8h] [rbp-1128h]
  int v307; // [rsp+1B0h] [rbp-1120h]
  ACCESS_MASK v308; // [rsp+1B4h] [rbp-111Ch]
  unsigned int v309; // [rsp+1B8h] [rbp-1118h]
  unsigned int *v310; // [rsp+1C0h] [rbp-1110h]
  int v311; // [rsp+1C8h] [rbp-1108h]
  int v312; // [rsp+1CCh] [rbp-1104h]
  int v313; // [rsp+1D0h] [rbp-1100h]
  ULONG CreateDisposition; // [rsp+1D4h] [rbp-10FCh]
  ULONG v315; // [rsp+1D8h] [rbp-10F8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1E0h] [rbp-10F0h] BYREF
  __int64 v317; // [rsp+1F0h] [rbp-10E0h] BYREF
  int v318; // [rsp+1F8h] [rbp-10D8h]
  unsigned int v319; // [rsp+1FCh] [rbp-10D4h]
  int v320; // [rsp+200h] [rbp-10D0h]
  unsigned int v321; // [rsp+204h] [rbp-10CCh]
  int v322; // [rsp+208h] [rbp-10C8h] BYREF
  unsigned int v323; // [rsp+20Ch] [rbp-10C4h]
  char v324; // [rsp+210h] [rbp-10C0h] BYREF
  bool v325; // [rsp+211h] [rbp-10BFh] BYREF
  bool v326; // [rsp+212h] [rbp-10BEh] BYREF
  int Information; // [rsp+214h] [rbp-10BCh] BYREF
  int v328; // [rsp+218h] [rbp-10B8h]
  int v329; // [rsp+21Ch] [rbp-10B4h]
  int v330; // [rsp+220h] [rbp-10B0h] BYREF
  int v331; // [rsp+224h] [rbp-10ACh]
  LARGE_INTEGER v332; // [rsp+228h] [rbp-10A8h] BYREF
  int v333; // [rsp+230h] [rbp-10A0h]
  int v334; // [rsp+234h] [rbp-109Ch]
  int v335; // [rsp+238h] [rbp-1098h]
  int v336; // [rsp+23Ch] [rbp-1094h] BYREF
  int v337; // [rsp+240h] [rbp-1090h] BYREF
  DWORD v338; // [rsp+244h] [rbp-108Ch]
  int v339; // [rsp+248h] [rbp-1088h]
  int v340; // [rsp+24Ch] [rbp-1084h]
  ULONG Length; // [rsp+250h] [rbp-1080h]
  int v342; // [rsp+254h] [rbp-107Ch]
  PVOID v343; // [rsp+258h] [rbp-1078h]
  int v344; // [rsp+260h] [rbp-1070h]
  int v345; // [rsp+264h] [rbp-106Ch]
  int v346; // [rsp+268h] [rbp-1068h]
  PCWSTR SourceString; // [rsp+270h] [rbp-1060h]
  int v348; // [rsp+278h] [rbp-1058h]
  PVOID v349; // [rsp+280h] [rbp-1050h] BYREF
  wchar_t *Str; // [rsp+288h] [rbp-1048h]
  ULONG *v351; // [rsp+290h] [rbp-1040h]
  __int64 v352; // [rsp+298h] [rbp-1038h] BYREF
  _IO_STATUS_BLOCK v353; // [rsp+2A0h] [rbp-1030h] BYREF
  ULONG v354; // [rsp+2B0h] [rbp-1020h]
  int v355; // [rsp+2B4h] [rbp-101Ch] BYREF
  int v356; // [rsp+2B8h] [rbp-1018h]
  int v357; // [rsp+2BCh] [rbp-1014h]
  int v358; // [rsp+2C0h] [rbp-1010h]
  WCHAR v359; // [rsp+2C4h] [rbp-100Ch]
  __int64 EaBuffer; // [rsp+2C8h] [rbp-1008h] BYREF
  PVOID v361; // [rsp+2D0h] [rbp-1000h]
  int v362; // [rsp+2D8h] [rbp-FF8h]
  int v363; // [rsp+2DCh] [rbp-FF4h]
  int *v364; // [rsp+2E0h] [rbp-FF0h]
  PVOID P; // [rsp+2E8h] [rbp-FE8h]
  int v366; // [rsp+2F0h] [rbp-FE0h]
  int v367; // [rsp+2F4h] [rbp-FDCh]
  int v368; // [rsp+2F8h] [rbp-FD8h] BYREF
  unsigned int v369; // [rsp+2FCh] [rbp-FD4h] BYREF
  int v370; // [rsp+300h] [rbp-FD0h]
  int v371; // [rsp+304h] [rbp-FCCh]
  unsigned int v372; // [rsp+308h] [rbp-FC8h]
  int v373; // [rsp+30Ch] [rbp-FC4h]
  int v374; // [rsp+310h] [rbp-FC0h]
  int v375; // [rsp+314h] [rbp-FBCh] BYREF
  PVOID v376; // [rsp+318h] [rbp-FB8h] BYREF
  int v377; // [rsp+320h] [rbp-FB0h]
  int v378; // [rsp+324h] [rbp-FACh]
  int v379; // [rsp+328h] [rbp-FA8h]
  void *Buffer; // [rsp+330h] [rbp-FA0h] BYREF
  PTP_WAIT Wait; // [rsp+338h] [rbp-F98h]
  PVOID v382; // [rsp+340h] [rbp-F90h]
  ULONG v383; // [rsp+348h] [rbp-F88h] BYREF
  int v384; // [rsp+34Ch] [rbp-F84h] BYREF
  ACCESS_MASK v385; // [rsp+350h] [rbp-F80h] BYREF
  int v386; // [rsp+354h] [rbp-F7Ch]
  int v387; // [rsp+358h] [rbp-F78h]
  DWORD v388; // [rsp+35Ch] [rbp-F74h] BYREF
  DWORD v389; // [rsp+360h] [rbp-F70h] BYREF
  int v390; // [rsp+364h] [rbp-F6Ch]
  DWORD NumberOfBytesWritten; // [rsp+368h] [rbp-F68h] BYREF
  int v392; // [rsp+36Ch] [rbp-F64h]
  PVOID v393; // [rsp+370h] [rbp-F60h]
  int v394; // [rsp+378h] [rbp-F58h]
  ULONG v395; // [rsp+37Ch] [rbp-F54h]
  unsigned int v396; // [rsp+380h] [rbp-F50h] BYREF
  struct _OVERLAPPED ApcContext; // [rsp+388h] [rbp-F48h] BYREF
  _RTL_CRITICAL_SECTION CriticalSection; // [rsp+3A8h] [rbp-F28h] BYREF
  void **v399; // [rsp+3D0h] [rbp-F00h]
  __int64 v400; // [rsp+3D8h] [rbp-EF8h]
  HANDLE v401; // [rsp+3E0h] [rbp-EF0h]
  PVOID v402; // [rsp+3E8h] [rbp-EE8h]
  LONG DistanceToMoveHigh[2]; // [rsp+3F0h] [rbp-EE0h] BYREF
  void *v404; // [rsp+3F8h] [rbp-ED8h]
  wchar_t *v405; // [rsp+400h] [rbp-ED0h]
  __int64 v406; // [rsp+408h] [rbp-EC8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+410h] [rbp-EC0h] BYREF
  LONG v408[2]; // [rsp+440h] [rbp-E90h] BYREF
  int *v409; // [rsp+448h] [rbp-E88h]
  char FsInformation[4]; // [rsp+450h] [rbp-E80h] BYREF
  int v411; // [rsp+454h] [rbp-E7Ch]
  HANDLE Handle[4]; // [rsp+458h] [rbp-E78h] BYREF
  unsigned int *v413; // [rsp+478h] [rbp-E58h]
  LONG v414[2]; // [rsp+480h] [rbp-E50h] BYREF
  __int64 v415; // [rsp+488h] [rbp-E48h]
  _UNICODE_STRING NtFileName; // [rsp+490h] [rbp-E40h] BYREF
  _WORD v417[4]; // [rsp+4A0h] [rbp-E30h] BYREF
  unsigned int *v418; // [rsp+4A8h] [rbp-E28h]
  __int64 v419; // [rsp+4B0h] [rbp-E20h]
  LARGE_INTEGER DestOffset; // [rsp+4B8h] [rbp-E18h] BYREF
  LONGLONG *v421; // [rsp+4C0h] [rbp-E10h]
  LARGE_INTEGER SourceOffset; // [rsp+4C8h] [rbp-E08h] BYREF
  _OBJECT_ATTRIBUTES v423; // [rsp+4D0h] [rbp-E00h] BYREF
  _UNICODE_STRING v424; // [rsp+500h] [rbp-DD0h] BYREF
  _OBJECT_ATTRIBUTES v425; // [rsp+510h] [rbp-DC0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+540h] [rbp-D90h] BYREF
  _IO_STATUS_BLOCK v427; // [rsp+550h] [rbp-D80h] BYREF
  _OWORD FileInformation[2]; // [rsp+560h] [rbp-D70h] BYREF
  __int64 v429; // [rsp+580h] [rbp-D50h]
  _DWORD v430[2]; // [rsp+588h] [rbp-D48h] BYREF
  __int16 v431; // [rsp+590h] [rbp-D40h]
  __int64 OutBuffer; // [rsp+598h] [rbp-D38h] BYREF
  int v433; // [rsp+5A0h] [rbp-D30h]
  char v434[8]; // [rsp+5A8h] [rbp-D28h] BYREF
  __int64 v435; // [rsp+5B0h] [rbp-D20h]
  GUID ActivityId; // [rsp+5B8h] [rbp-D18h] BYREF
  int v437[4]; // [rsp+5C8h] [rbp-D08h] BYREF
  int v438; // [rsp+5D8h] [rbp-CF8h]
  _QWORD InputBuffer[4]; // [rsp+5E0h] [rbp-CF0h] BYREF
  _OWORD v440[2]; // [rsp+600h] [rbp-CD0h] BYREF
  __int64 v441; // [rsp+620h] [rbp-CB0h]
  _BYTE v442[20]; // [rsp+628h] [rbp-CA8h] BYREF
  unsigned int v443; // [rsp+63Ch] [rbp-C94h]
  BOOL bAlertable[4]; // [rsp+640h] [rbp-C90h] BYREF
  __int128 v445; // [rsp+650h] [rbp-C80h]
  _BYTE v446[32]; // [rsp+660h] [rbp-C70h] BYREF
  int v447; // [rsp+680h] [rbp-C50h]
  int v448[4]; // [rsp+688h] [rbp-C48h] BYREF
  _BYTE v449[32]; // [rsp+698h] [rbp-C38h] BYREF
  int v450; // [rsp+6B8h] [rbp-C18h]
  _BYTE v451[40]; // [rsp+6C0h] [rbp-C10h] BYREF
  char v452[32]; // [rsp+6E8h] [rbp-BE8h] BYREF
  int v453; // [rsp+708h] [rbp-BC8h]
  ULONG InputBufferLength[2]; // [rsp+718h] [rbp-BB8h] BYREF
  LARGE_INTEGER v455; // [rsp+720h] [rbp-BB0h]
  unsigned __int64 v456; // [rsp+728h] [rbp-BA8h]
  LONGLONG v457; // [rsp+730h] [rbp-BA0h]
  char v458; // [rsp+738h] [rbp-B98h] BYREF
  _BYTE v459[12]; // [rsp+938h] [rbp-998h] BYREF
  char v460[532]; // [rsp+944h] [rbp-98Ch] BYREF
  _DWORD v461[3]; // [rsp+B58h] [rbp-778h] BYREF
  char v462[532]; // [rsp+B64h] [rbp-76Ch] BYREF
  int OutputBuffer; // [rsp+D78h] [rbp-558h] BYREF
  unsigned __int64 v464; // [rsp+D80h] [rbp-550h]
  char v465; // [rsp+D88h] [rbp-548h] BYREF
  char v466[32]; // [rsp+F88h] [rbp-348h] BYREF
  unsigned int *v467; // [rsp+FA8h] [rbp-328h]
  __int64 v468; // [rsp+FB0h] [rbp-320h]
  __int64 *v469; // [rsp+FB8h] [rbp-318h]
  __int64 v470; // [rsp+FC0h] [rbp-310h]
  bool *v471; // [rsp+FC8h] [rbp-308h]
  __int64 v472; // [rsp+FD0h] [rbp-300h]
  bool *v473; // [rsp+FD8h] [rbp-2F8h]
  __int64 v474; // [rsp+FE0h] [rbp-2F0h]
  int *v475; // [rsp+FE8h] [rbp-2E8h]
  __int64 v476; // [rsp+FF0h] [rbp-2E0h]
  ACCESS_MASK *v477; // [rsp+FF8h] [rbp-2D8h]
  __int64 v478; // [rsp+1000h] [rbp-2D0h]
  char v479[16]; // [rsp+1008h] [rbp-2C8h] BYREF
  char v480[16]; // [rsp+1018h] [rbp-2B8h] BYREF
  void **p_Buffer; // [rsp+1028h] [rbp-2A8h]
  __int64 v482; // [rsp+1030h] [rbp-2A0h]
  PVOID *v483; // [rsp+1038h] [rbp-298h]
  __int64 v484; // [rsp+1040h] [rbp-290h]
  char v485[16]; // [rsp+1048h] [rbp-288h] BYREF
  WCHAR FileSystemNameBuffer[8]; // [rsp+1058h] [rbp-278h] BYREF
  int v487; // [rsp+1068h] [rbp-268h]
  _BYTE v488[448]; // [rsp+1078h] [rbp-258h] BYREF

  SourceString = a4;
  v367 = a3;
  v287 = a2;
  Str = a1;
  v405 = a1;
  Handle[1] = a2;
  hFile = a5;
  v404 = a5;
  v18 = (__int64 *)a7;
  v288 = a7;
  v421 = (LONGLONG *)a7;
  v310 = a8;
  v292 = a9;
  Handle[3] = a9;
  v409 = a10;
  v419 = (__int64)a10;
  v351 = a11;
  lpBuffer = a13;
  Handle[2] = (HANDLE)a13;
  v364 = a17;
  FileHandle = (HANDLE)-1LL;
  v348 = 0;
  *(_QWORD *)lDistanceToMove = 0LL;
  nVolumeNameSize = 0;
  v323 = 0;
  v19 = *a12;
  v317 = *a12;
  memset_0(&CriticalSection, 0, 0x40uLL);
  v304 = 0;
  Wait = 0LL;
  OverlappedResult = 0;
  v300 = 0;
  v340 = 0;
  v330 = 0;
  v322 = 0;
  i = 0;
  NtFileName = 0LL;
  v382 = 0LL;
  P = 0LL;
  v374 = 0;
  memset_0(v488, 0, 0x20AuLL);
  v334 = 0;
  v312 = 0;
  v357 = 0;
  memset(&ApcContext, 0, sizeof(ApcContext));
  v379 = 0;
  *(_OWORD *)bAlertable = 0LL;
  v445 = 0LL;
  v393 = 0LL;
  OutBuffer = 0LL;
  v433 = 0;
  AllocationSize = 0LL;
  v372 = 0;
  v373 = 0;
  v336 = 0;
  v305 = *a8 & 0x11000;
  v366 = 0;
  v352 = 0LL;
  ActivityId = 0LL;
  *(_OWORD *)v437 = 0LL;
  v438 = 0;
  v337 = 0;
  v355 = 0;
  v370 = 0;
  v369 = 0;
  v345 = 0;
  v354 = 0;
  v344 = 1;
  v20 = *a8 & 0x4000000;
  v21 = v20 != 0;
  v315 = v20 != 0;
  v329 = *a8 & 0x8000000;
  v376 = 0LL;
  v363 = 0;
  v343 = 0LL;
  v313 = 0;
  v328 = 1;
  v22 = (*a8 & 0x40000) == 0 && a7->QuadPart >= 0x40000;
  v335 = v22;
  v321 = v22;
  if ( !v20 && a7 )
  {
    v23 = 0LL;
    if ( a7->QuadPart >= 4096 )
      v23 = a7;
    AllocationSize = v23;
  }
  *v351 = 0x10000;
  if ( Str == NtCurrentTeb()->StaticUnicodeBuffer )
  {
    StaticUnicodeBuffer = NtCurrentTeb()->StaticUnicodeBuffer;
    v25 = v488;
    v26 = 4LL;
    do
    {
      *(_OWORD *)v25 = *(_OWORD *)StaticUnicodeBuffer;
      *((_OWORD *)v25 + 1) = *((_OWORD *)StaticUnicodeBuffer + 1);
      *((_OWORD *)v25 + 2) = *((_OWORD *)StaticUnicodeBuffer + 2);
      *((_OWORD *)v25 + 3) = *((_OWORD *)StaticUnicodeBuffer + 3);
      *((_OWORD *)v25 + 4) = *((_OWORD *)StaticUnicodeBuffer + 4);
      *((_OWORD *)v25 + 5) = *((_OWORD *)StaticUnicodeBuffer + 5);
      *((_OWORD *)v25 + 6) = *((_OWORD *)StaticUnicodeBuffer + 6);
      v25 += 128;
      *((_OWORD *)v25 - 1) = *((_OWORD *)StaticUnicodeBuffer + 7);
      StaticUnicodeBuffer += 64;
      --v26;
    }
    while ( v26 );
    *(_QWORD *)v25 = *(_QWORD *)StaticUnicodeBuffer;
    *((_WORD *)v25 + 4) = StaticUnicodeBuffer[4];
    Str = (wchar_t *)v488;
    v405 = (wchar_t *)v488;
  }
  v27 = v317;
  if ( v19 )
  {
    *(_DWORD *)(v317 + 48) = 2;
    *(LARGE_INTEGER *)(v27 + 56) = *a7;
    *(_QWORD *)(v27 + 64) = 0LL;
    ++*(_DWORD *)(v27 + 16);
    *(_DWORD *)(v27 + 20) = 1;
    *(_DWORD *)(v27 + 24) = 1235;
    *(_QWORD *)(v27 + 32) = *a2;
    *(_QWORD *)(v27 + 40) = FileHandle;
    *(_QWORD *)(v27 + 80) = 0LL;
    *(_QWORD *)(v27 + 96) = 0LL;
  }
  v28 = NtQueryInformationFile(*a2, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  v29 = 0;
  if ( v28 >= 0 )
    v29 = v429;
  BytesReturned = v29;
  v338 = v29;
  if ( (v29 & 0x4010) == 0x4000 )
  {
    if ( a5 )
    {
LABEL_23:
      LODWORD(v429) = 0;
      goto LABEL_24;
    }
    BasepBaseCopyStreamStartActivity((int)&ActivityId);
  }
  if ( a5 )
    goto LABEL_23;
  if ( v28 < 0 )
  {
    BaseSetLastNTError(v28);
    return 0LL;
  }
LABEL_24:
  v31 = *v310;
  if ( (*v310 & 2) != 0 )
  {
    v32 = 1;
    v303 = 1;
    v342 = 1;
    if ( (v29 & 0x10) == 0 )
      goto LABEL_28;
    *v310 = v31 & 0xFFFFFFFD;
    *(_WORD *)lpBuffer = 19139;
  }
  v342 = 0;
  v303 = 0;
  v32 = 0;
LABEL_28:
  v320 = v32;
  v361 = 0LL;
  v362 = 0;
  EaBuffer = 2LL;
  RtlInitializeCriticalSection(&CriticalSection);
  v33 = hFile;
  if ( hFile )
  {
    if ( v27 )
      *(_DWORD *)(v27 + 48) = 2;
    inited = RtlInitUnicodeStringEx(&v424, SourceString);
    if ( inited < 0 )
    {
      BaseSetLastNTError(inited);
      v37 = v33;
      goto LABEL_832;
    }
    v423.Length = 48;
    v423.RootDirectory = v33;
    v423.Attributes = 0;
    v423.ObjectName = &v424;
    *(_OWORD *)&v423.SecurityDescriptor = 0LL;
    v361 = 0LL;
    v362 = 0;
    v121 = *v310 & 1;
    v122 = v121 != 0 ? 2 : 5;
    v378 = v122;
    if ( v32 || (*v310 & 0x4000) != 0 )
    {
      v123 = lpBuffer;
      v122 = *((_QWORD *)lpBuffer + 5) != 0LL ? 1 : 5;
      v378 = v122;
    }
    else
    {
      v123 = lpBuffer;
    }
    v124 = 268435460;
    v356 = 268435460;
    if ( v32 )
      v124 = 268435492;
    v356 = v124;
    v125 = 1074790400;
    v311 = 1074790400;
    if ( (*v310 & 0x180) != 0 )
    {
      v124 |= 0x4000u;
      v356 = v124;
    }
    if ( a14 )
    {
      if ( (v124 |= 0x200000u, v356 = v124, v125 = -1072693248, v311 = -1072693248, !v121)
        || !v32 && (*v310 & 0x4000) == 0
        || !v123[5] )
      {
        v122 = 3;
        v378 = 3;
      }
    }
    if ( v125 < 0 )
      v312 = 1;
    v126 = AllocationSize;
    if ( v312 )
    {
      v129 = NtCreateFile(&FileHandle, v125, &v423, &IoStatusBlock, AllocationSize, 0, 7u, v122, v124, &EaBuffer, 0x18u);
    }
    else
    {
      v127 = v125 | 1;
      v128 = NtCreateFile(
               &FileHandle,
               v125 | 1,
               &v423,
               &IoStatusBlock,
               AllocationSize,
               0,
               7u,
               v122,
               v124,
               &EaBuffer,
               0x18u);
      if ( v128 >= 0 )
      {
        v312 = 1;
        v125 |= 1u;
        v311 = v127;
        goto LABEL_392;
      }
      v129 = NtCreateFile(&FileHandle, v125, &v423, &IoStatusBlock, v126, 0, 7u, v122, v124, &EaBuffer, 0x18u);
    }
    v128 = v129;
LABEL_392:
    if ( v128 >= 0 )
    {
LABEL_412:
      v305 = 0;
      v318 = v315;
      v333 = 0x1000000;
      v114 = 7;
      v34 = v310;
      goto LABEL_413;
    }
    BaseSetLastNTError(v128);
    if ( v128 == -1073741773 && (unsigned __int16)(v424.Buffer[1] - 1) <= 0x1Eu )
    {
      v46 = NtQueryVolumeInformationFile(hFile, &v427, v448, 0x10u, FileFsAttributeInformation);
      if ( ((v46 + 0x80000000) & 0x80000000) == 0 && v46 != -2147483643 )
        goto LABEL_66;
      if ( (v448[0] & 0x10000) == 0 )
        goto LABEL_398;
    }
    if ( v128 != -1073741790 )
    {
      v47 = v128;
      goto LABEL_67;
    }
    v130 = hFile;
    v46 = NtQueryInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v46 < 0 )
    {
LABEL_66:
      v47 = v46;
      goto LABEL_67;
    }
    v358 = v429;
    if ( (v429 & 1) == 0 )
      goto LABEL_299;
    memset(FileInformation, 0, sizeof(FileInformation));
    v429 = 128LL;
    NtSetInformationFile(v130, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    RestartScan = v124;
    EaIndex = v122;
    FileInformationClass = v126;
    if ( !v312 )
    {
      v131 = NtCreateFile(&FileHandle, v125 | 1, &v423, &IoStatusBlock, v126, 0, 7u, v122, v124, &EaBuffer, 0x18u);
      if ( v131 >= 0 )
      {
        v312 = 1;
        v311 = v125 | 1;
        goto LABEL_408;
      }
      RestartScan = v124;
      EaIndex = v122;
      FileInformationClass = v126;
    }
    v131 = NtCreateFile(
             &FileHandle,
             v125,
             &v423,
             &IoStatusBlock,
             FileInformationClass,
             0,
             7u,
             EaIndex,
             RestartScan,
             &EaBuffer,
             0x18u);
LABEL_408:
    LODWORD(v429) = v358;
    v37 = hFile;
    NtSetInformationFile(hFile, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v131 < 0 )
    {
      v132 = v131;
LABEL_410:
      BaseSetLastNTError(v132);
      goto LABEL_411;
    }
    goto LABEL_412;
  }
  v307 = 0;
  v402 = 0LL;
  v371 = 0;
  v34 = v310;
  if ( v32 || (*v310 & 0x4000) != 0 )
  {
    v35 = lpBuffer;
    OverlappedResult = BasepOpenRestartableFile(
                         (unsigned int)*v287,
                         (_DWORD)SourceString,
                         (unsigned int)&FileHandle,
                         (unsigned int)&v305,
                         *v310,
                         (__int64)lpBuffer,
                         (__int64)a7,
                         (__int64)a12,
                         v429,
                         a14,
                         (__int64)&v336);
    if ( OverlappedResult == 2 )
    {
      v36 = v287;
      if ( (unsigned int)BasepRemoteFile(*v287) )
        *v351 = 61440;
      v300 = 2;
      v37 = hFile;
      goto LABEL_834;
    }
    if ( !OverlappedResult )
      goto LABEL_364;
  }
  v318 = v21;
  if ( FileHandle != (HANDLE)-1LL )
  {
    v333 = 0x1000000;
    v114 = 7;
    v36 = v287;
    goto LABEL_355;
  }
  v38 = *v34;
  *v34 &= ~0x4000u;
  v307 = 0x10000000;
  v39 = BytesReturned;
  if ( (BytesReturned & 0x10) != 0 )
  {
    v40 = 268451873;
LABEL_43:
    v307 = v40;
    CreateOptions = v40;
    goto LABEL_44;
  }
  v40 = 268435524;
  v307 = 268435524;
  if ( v32 )
    v40 = 268435556;
  CreateOptions = v40;
  v307 = v40;
  if ( (v38 & 0x11000) != 0 )
  {
    v40 |= 8u;
    goto LABEL_43;
  }
LABEL_44:
  if ( (v38 & 0x140) != 0 )
  {
    v40 |= 0x4000u;
    CreateOptions = v40;
    v307 = v40;
  }
  if ( (BytesReturned & 0x10) != 0 )
    v41 = !(v38 & 1) + 2;
  else
    v41 = (v38 & 1) != 0 ? 2 : 5;
  CreateDisposition = v41;
  v42 = -1072627584;
  v311 = -1072627584;
  if ( (v38 & 0x2000000) == 0 )
    v42 = -1072365440;
  v311 = v42;
  if ( (BytesReturned & 0x10) != 0 )
  {
    v42 = v42 & 0xBFFFFEEC | 0x113;
    v311 = v42;
  }
  v43 = v312;
  if ( (v38 & 0x2010) != 0 )
    v43 = 1;
  v312 = v43;
  if ( (v38 & 0x2040) != 0 )
  {
    v42 |= 0x80000u;
    v311 = v42;
  }
  if ( (v38 & 0x2020) != 0 )
  {
    v333 = 0x1000000;
    if ( (v367 & 0x1000000) != 0 )
    {
      v42 |= 0x1000000u;
      v311 = v42;
    }
  }
  else
  {
    v333 = 0x1000000;
  }
  v319 = -1;
  v44 = -1;
  if ( (v38 & 0x800000) != 0 )
    v44 = -16385;
  v293 = v44;
  v319 = v44;
  if ( a14 )
  {
    v40 |= 0x200000u;
    CreateOptions = v40;
    v307 = v40;
    v42 = v42 & 0x7FFEFFFF | 0x80000000;
    v311 = v42;
    v41 = !(v38 & 1) + 2;
    CreateDisposition = v41;
    v312 = 1;
  }
  v315 = v40;
  v395 = v41;
  v45 = SourceString;
  v46 = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( v46 < 0 )
    goto LABEL_66;
  v359 = v45[((unsigned __int64)DestinationString.Length >> 1) - 1];
  v48 = RtlDosPathNameToNtPathName_U_WithStatus(v45, &NtFileName, 0LL, 0LL);
  if ( v48 < 0 )
  {
    if ( v48 == -1073741801 || v48 == -1073741670 )
    {
LABEL_75:
      BaseSetLastNTError(v48);
      goto LABEL_76;
    }
    v49 = 3;
LABEL_74:
    RtlSetLastWin32Error(v49);
LABEL_76:
    FileHandle = (HANDLE)-1LL;
    goto LABEL_68;
  }
  Buffer = NtFileName.Buffer;
  v382 = NtFileName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.SecurityDescriptor = 0LL;
  v431 = 257;
  v430[1] = 2;
  v430[0] = 12;
  ObjectAttributes.SecurityQualityOfService = v430;
  v349 = 0LL;
  P = 0LL;
  Information = 0;
  Length = 0;
  v50 = v287;
  if ( NtQueryInformationFile(*v287, &v353, &v383, 4u, FileEaInformation) < 0 )
    goto LABEL_88;
  v51 = v383;
  if ( !v383 )
  {
    v39 = BytesReturned;
LABEL_88:
    v54 = v293;
    goto LABEL_89;
  }
  Length = v383;
  do
  {
    Length = 2 * v51;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2 * v51);
    v349 = Heap;
    P = Heap;
    if ( !Heap )
    {
      BaseSetLastNTError(-1073741801);
      v27 = v317;
      goto LABEL_68;
    }
    v51 = Length;
    v53 = NtQueryEaFile(*v50, &v353, Heap, Length, 0, 0LL, 0, 0LL, 1u);
    v282 = v53;
    if ( v53 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v349 = 0LL;
      P = 0LL;
      v353.Information = 0LL;
      v51 = Length;
      v53 = v282;
    }
  }
  while ( v53 == -2147483643 || v53 == -1073741789 );
  Information = v353.Information;
  Length = v353.Information;
  v27 = v317;
  Buffer = v382;
  v39 = v338;
  v303 = v342;
  v41 = CreateDisposition;
  v42 = v311;
  v54 = v319;
  v293 = v319;
LABEL_89:
  v55 = v42;
  DesiredAccess = v42;
  v308 = v42;
  ShareAccess = 0;
  v402 = v349;
  v371 = Information;
  v56 = v39 & 0xFFFFEFFF;
  BytesReturned = v56;
  v338 = v56;
  v358 = v56;
  if ( (v56 & 0x4010) == 0x4000 && (v54 & 0x4000) != 0 && (v41 == 2 || v41 == 5) )
  {
    v57 = BasepCreateDispositionToWin32(v41, &v396);
    if ( v57 < 0 )
    {
      BaseSetLastNTError(v57);
      goto LABEL_117;
    }
    v293 = v58 & 0xFFFFFFFE;
    v319 = v58 & 0xFFFFFFFE;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      v59 = EfsClientDuplicateEncryptionInfo(Str, SourceString, v396, v56 & v293 & 0x5AFFB7, 0LL);
      v60 = v59;
      if ( v59 == 6007 )
      {
        if ( (*v310 & 0x1000000) != 0 )
        {
          v56 = BytesReturned;
          BasepTransferEncryption(0LL, 0LL, BytesReturned, i, 0);
        }
        else
        {
          v337 = 1;
          v56 = BytesReturned;
        }
        goto LABEL_116;
      }
      v61 = 6023;
      if ( v59 == 6023 )
      {
LABEL_101:
        RtlSetLastWin32Error(v61);
        goto LABEL_68;
      }
    }
    else
    {
      v60 = 50;
    }
    if ( !v60 )
    {
      v56 = BytesReturned;
LABEL_116:
      v41 = 1;
      CreateDisposition = 1;
      RtlSetLastWin32Error(0);
      goto LABEL_117;
    }
    v368 = 0;
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      EncryptedFileVersion = EfsClientGetEncryptedFileVersion(Str, &v368, 0LL);
      if ( !EncryptedFileVersion && (unsigned int)(v368 - 5) <= 1 || EncryptedFileVersion == 50 )
      {
        v293 &= ~0x4000u;
        v319 = v293;
      }
    }
    else
    {
      EncryptedFileVersion = 50;
    }
    if ( EncryptedFileVersion )
      v63 = EncryptedFileVersion;
    else
      v63 = v60;
    RtlSetLastWin32Error(v63);
    v56 = BytesReturned;
  }
LABEL_117:
  if ( !v337 )
  {
    if ( !(unsigned __int8)IsGetEnterpriseActionForCopyPresent() )
      goto LABEL_124;
    EdpEnforcementLevel2 = EdpGetEdpEnforcementLevel2(&v369);
    v65 = RtlNtStatusToDosError(EdpEnforcementLevel2);
    v66 = v65 < 0;
    if ( v65 > 0 )
      v66 = 1;
    if ( !v66 && v369 )
      v67 = 1;
    else
LABEL_124:
      v67 = 0;
    v370 = v67;
    if ( v67 )
    {
      if ( v41 == 5 )
      {
        v345 = 1;
        v354 = 5;
        v41 = 1;
        CreateDisposition = 1;
      }
      else
      {
        v68 = v344;
        if ( v41 == 2 )
          v68 = 0;
        v344 = v68;
      }
    }
  }
  v318 = v21;
  v69 = v372;
  v291 = v372;
  v331 = v373;
  v70 = AllocationSize;
LABEL_132:
  v71 = ShareAccess;
  v72 = v293;
  while ( 1 )
  {
    if ( (((unsigned __int64)FileHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v90 = v293;
      goto LABEL_271;
    }
    v361 = v349;
    v362 = Information;
    v305 = (v40 >> 3) & 1;
    v73 = v56 & v72;
    v74 = v56 & v72 & 0x5AFFB7;
    v55 |= 1u;
    v75 = NtCreateFile(&FileHandle, v55, &ObjectAttributes, &v353, v70, v74, v71, v41, CreateOptions, &EaBuffer, 0x18u);
    v76 = v75;
    if ( v75 == -1073741697 && v329 && AllocationSize )
    {
LABEL_137:
      v70 = 0LL;
      AllocationSize = 0LL;
      v318 = 1;
      v55 = DesiredAccess;
      goto LABEL_138;
    }
    if ( v345 && v75 == -1073741772 )
    {
      v344 = 0;
      v345 = 0;
      v41 = v354;
      CreateDisposition = v354;
      v40 = CreateOptions;
LABEL_142:
      v55 = DesiredAccess;
      v71 = ShareAccess;
      goto LABEL_143;
    }
    if ( v75 >= 0 )
      goto LABEL_149;
    if ( v312 )
    {
      v55 = DesiredAccess;
      goto LABEL_158;
    }
    DesiredAccess &= ~0x80000000;
    v308 = DesiredAccess;
    v55 = DesiredAccess | 1;
    v77 = NtCreateFile(
            &FileHandle,
            DesiredAccess | 1,
            &ObjectAttributes,
            &v353,
            AllocationSize,
            v74,
            ShareAccess,
            v41,
            CreateOptions,
            &EaBuffer,
            0x18u);
    v76 = v77;
    if ( v77 < 0 )
    {
      if ( v77 == -1073741697 && v329 && AllocationSize )
        goto LABEL_137;
      v55 = DesiredAccess;
      v76 = NtCreateFile(
              &FileHandle,
              DesiredAccess,
              &ObjectAttributes,
              &v353,
              AllocationSize,
              v74,
              ShareAccess,
              v41,
              CreateOptions,
              &EaBuffer,
              0x18u);
      if ( v76 == -1073741697 && v329 && AllocationSize )
      {
        v70 = 0LL;
        AllocationSize = 0LL;
        v318 = 1;
LABEL_138:
        v40 = CreateOptions;
        v56 = BytesReturned;
        v69 = v291;
        goto LABEL_132;
      }
    }
    else
    {
LABEL_149:
      v312 = 1;
      DesiredAccess = v55;
      v308 = v55;
    }
LABEL_158:
    if ( v76 >= 0 )
    {
      if ( v370 )
      {
        BasepGetEdpFileCopyAction(
          (unsigned int)*v287,
          (_DWORD)Str,
          BytesReturned,
          (_DWORD)FileHandle,
          (__int64)Buffer,
          *v310,
          (__int64)&v376,
          (__int64)&v337,
          (__int64)&v355,
          (unsigned int)&ActivityId);
        if ( v337 == 2 )
        {
          if ( !v344 )
          {
            if ( (v55 & 0x10000) != 0
              || (NtClose(FileHandle),
                  FileHandle = (HANDLE)-1LL,
                  v361 = 0LL,
                  v362 = 0,
                  NtCreateFile(
                    &FileHandle,
                    v55 | 0x10000,
                    &ObjectAttributes,
                    &v353,
                    0LL,
                    v74,
                    ShareAccess,
                    1u,
                    CreateOptions,
                    &EaBuffer,
                    0x18u) >= 0) )
            {
              BaseMarkFileForDelete(FileHandle);
            }
          }
          v61 = 356;
          goto LABEL_101;
        }
        if ( v345 )
        {
          NtClose(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v41 = v354;
          CreateDisposition = v354;
          v76 = NtCreateFile(
                  &FileHandle,
                  v55,
                  &ObjectAttributes,
                  &v353,
                  AllocationSize,
                  v74,
                  ShareAccess,
                  v354,
                  CreateOptions,
                  &EaBuffer,
                  0x18u);
        }
      }
      if ( v76 >= 0 )
        break;
    }
    BaseSetLastNTError(v76);
    if ( (*v310 & 1) != 0 && v76 == -1073741771 )
    {
      v49 = 80;
      goto LABEL_74;
    }
    if ( v76 == -1073741638 )
    {
      v49 = 3;
      if ( v359 != 92 )
        v49 = 5;
      goto LABEL_74;
    }
    if ( *(char *)v310 < 0 && v76 == -1073741565 && (*v310 & 1) == 0 )
    {
      v48 = NtCreateFile(&FileHandle, 0x110000u, &ObjectAttributes, &v353, 0LL, 0x80u, 0, 1u, 0x1020u, 0LL, 0);
      if ( v48 < 0 )
        goto LABEL_75;
      NtClose(FileHandle);
      FileHandle = (HANDLE)-1LL;
LABEL_180:
      v56 = BytesReturned;
LABEL_232:
      v71 = ShareAccess;
LABEL_233:
      v40 = CreateOptions;
      goto LABEL_144;
    }
    if ( GetLastError() == 32 || GetLastError() == 5 )
    {
      v71 = ShareAccess;
      if ( (ShareAccess & 3) != 3 )
      {
        v71 = 3;
        ShareAccess = 3;
LABEL_185:
        v56 = BytesReturned;
        goto LABEL_233;
      }
      if ( (v55 & 0x10000) != 0 )
      {
        v55 &= ~0x10000u;
        DesiredAccess = v55;
        v308 = v55;
        goto LABEL_185;
      }
    }
    if ( v349 && GetLastError() == 282 )
    {
      v374 = 1;
      v349 = 0LL;
      v402 = 0LL;
      Information = 0;
      v371 = 0;
      v55 = v42;
      DesiredAccess = v42;
      v308 = v42;
      goto LABEL_191;
    }
    if ( (GetLastError() == 1314 || GetLastError() == 5) && (v55 & 0x1000000) != 0 )
    {
      v55 &= ~0x1000000u;
      DesiredAccess = v55;
      v308 = v55;
      goto LABEL_180;
    }
    if ( GetLastError() == 5 && (v55 & 0xC0000) != 0 )
    {
      if ( (v55 & 0x40000) != 0 )
      {
        v55 &= ~0x40000u;
        goto LABEL_202;
      }
      if ( (v55 & 0x80000) != 0 )
      {
        v308 = v55 & 0xFFF7FFFF;
        v55 = v42 & 0x40000 | v55 & 0xFFF7FFFF;
LABEL_202:
        v308 = v55;
        DesiredAccess = v55;
      }
LABEL_191:
      v71 = 0;
      ShareAccess = 0;
      v40 = CreateOptions;
LABEL_143:
      v56 = BytesReturned;
LABEL_144:
      v72 = v293;
      goto LABEL_145;
    }
    if ( (v73 & 0x4000) != 0 )
    {
      v72 = v293 & 0xFFFFBFFF;
      v293 = v72;
      v319 = v72;
      v40 = v315;
      CreateOptions = v315;
      v307 = v315;
      v55 = v42;
      DesiredAccess = v42;
      v308 = v42;
      v71 = 0;
      ShareAccess = 0;
      v56 = BytesReturned;
      goto LABEL_145;
    }
    v56 = BytesReturned;
    if ( (BytesReturned & 0x110) == 0x110 && (v293 & 0x100) != 0 )
    {
      v72 = v293 & 0xFFFFFEFF;
      v293 = v72;
      v319 = v72;
      v40 = v315;
      CreateOptions = v315;
      v307 = v315;
      v55 = v42;
      DesiredAccess = v42;
      v308 = v42;
      v71 = 0;
      ShareAccess = 0;
LABEL_145:
      v70 = AllocationSize;
      v69 = v291;
    }
    else
    {
      if ( GetLastError() != 87 && GetLastError() != 183 )
        goto LABEL_215;
      if ( (v56 & 0x10) == 0 )
        goto LABEL_76;
      if ( v41 != 3 )
      {
LABEL_215:
        if ( (v56 & 0x10) == 0 || ((unsigned __int8)v42 & (unsigned __int8)v55 & 2) == 0 )
          goto LABEL_76;
        v42 &= ~2u;
        v311 = v42;
        v55 = v42;
        DesiredAccess = v42;
        v308 = v42;
        v41 = v395;
        CreateDisposition = v395;
        v40 = v315;
        CreateOptions = v315;
        v307 = v315;
        v71 = 0;
        ShareAccess = 0;
        goto LABEL_144;
      }
      v41 = 1;
      CreateDisposition = 1;
      v72 = -1;
      v293 = -1;
      v319 = -1;
      v40 = v315;
      CreateOptions = v315;
      v307 = v315;
      v55 = v42;
      DesiredAccess = v42;
      v308 = v42;
      v71 = 0;
      ShareAccess = 0;
      v70 = AllocationSize;
      v69 = v291;
    }
  }
  v56 = BytesReturned;
  v78 = BytesReturned & 0x10;
  if ( (BytesReturned & 0x10) == 0 )
    goto LABEL_225;
  if ( v41 != 1 )
    goto LABEL_225;
  v79 = DesiredAccess;
  if ( (DesiredAccess & 2) == 0 )
    goto LABEL_225;
  if ( (CreateOptions & 1) == 0 )
  {
    v56 = BytesReturned;
LABEL_225:
    if ( (BytesReturned & 0x10) != 0 && v41 == 3 )
    {
      v82 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v451, 0x28u, FileBasicInformation);
      if ( v82 < 0 )
        goto LABEL_228;
      if ( (v451[32] & 0x10) == 0 )
      {
        BaseMarkFileForDelete(FileHandle);
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v41 = 2;
        CreateDisposition = 2;
        v55 = DesiredAccess & 0xFFFFFFFD;
        DesiredAccess = v55;
        v308 = v55;
        goto LABEL_232;
      }
    }
    goto LABEL_234;
  }
  v80 = CreateOptions & 0xFFFFFFFE;
  CreateOptions = v80;
  v307 = v80;
  NtClose(FileHandle);
  v81 = AllocationSize;
  if ( NtCreateFile(
         &FileHandle,
         v79,
         &ObjectAttributes,
         &v353,
         AllocationSize,
         v74,
         ShareAccess,
         1u,
         v80,
         &EaBuffer,
         0x18u) < 0 )
  {
    CreateOptions = v80 | 1;
    v307 = v80 | 1;
    v46 = NtCreateFile(&FileHandle, v79, &ObjectAttributes, &v353, v81, v74, ShareAccess, 1u, v80 | 1, &EaBuffer, 0x18u);
    if ( v46 < 0 )
    {
      FileHandle = (HANDLE)-1LL;
      goto LABEL_66;
    }
  }
LABEL_234:
  v82 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  if ( v82 < 0 )
    goto LABEL_228;
  v84 = (v411 & 0x10) != 0 && (v411 & 0x1000) == 0;
  v291 = v84;
  v372 = v84;
  v85 = v411 & 0x10000;
  v86 = (LONGLONG *)v288;
  if ( v84 && v288->QuadPart > 0x800000 )
  {
    IsCopyOverSMBCAWithLargeMTU = (unsigned __int8)BasepIsCopyOverSMBCAWithLargeMTU(FileHandle);
    v336 = IsCopyOverSMBCAWithLargeMTU;
  }
  else
  {
    v336 = 0;
    IsCopyOverSMBCAWithLargeMTU = 0;
  }
  if ( v85 )
  {
    v88 = BasepAllowProduceDirtyPagesOnCsvFs(*v86);
    v89 = v331;
    if ( !v88 )
      v89 = 1;
    v331 = v89;
    v373 = v89;
  }
  else
  {
    v89 = v331;
  }
  v40 = CreateOptions;
  if ( v320 || (CreateOptions & 8) != 0 )
  {
    v69 = v291;
    goto LABEL_264;
  }
  if ( IsCopyOverSMBCAWithLargeMTU || v89 )
  {
    if ( (BytesReturned & 1) != 0 && (v293 & 1) != 0 )
    {
      v82 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v446, 0x28u, FileBasicInformation);
      if ( v82 < 0 )
        goto LABEL_228;
      v447 &= ~1u;
      v447 |= 0x80u;
      v82 = NtSetInformationFile(FileHandle, &IoStatusBlock, v446, 0x28u, FileBasicInformation);
      if ( v82 < 0 )
        goto LABEL_228;
      v293 &= ~1u;
      v319 = v293;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( IsCopyOverSMBCAWithLargeMTU || v89 )
    {
      v40 |= 8u;
      CreateOptions = v40;
      v307 = v40;
    }
    v41 = v78 != 0 ? 1 : 3;
    CreateDisposition = v41;
    goto LABEL_142;
  }
  v69 = v291;
  if ( v291 )
    BasepDisableLocalFileBuffering(FileHandle);
LABEL_264:
  v56 = BytesReturned;
  v90 = v293;
  if ( (BytesReturned & 1) != 0 && (v293 & 1) == 0 )
  {
    v82 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v449, 0x28u, FileBasicInformation);
    v83 = FileHandle;
    if ( v82 >= 0 )
    {
      v450 |= 1u;
      v82 = NtSetInformationFile(FileHandle, &IoStatusBlock, v449, 0x28u, FileBasicInformation);
      if ( v82 >= 0 )
      {
        v55 = DesiredAccess;
        goto LABEL_271;
      }
LABEL_228:
      v83 = FileHandle;
    }
    BaseMarkFileForDelete(v83);
    v47 = v82;
LABEL_67:
    BaseSetLastNTError(v47);
LABEL_68:
    v18 = (__int64 *)v288;
LABEL_69:
    v37 = hFile;
    goto LABEL_832;
  }
  v55 = DesiredAccess;
LABEL_271:
  if ( v374 && (*(_BYTE *)v310 & 0x10) != 0 )
  {
    if ( v27 )
    {
      *(_DWORD *)(v27 + 20) = 1;
      *(_DWORD *)(v27 + 24) = 282;
      *(_QWORD *)(v27 + 64) = 0LL;
      *(_QWORD *)(v27 + 32) = *v287;
      *(_QWORD *)(v27 + 40) = -1LL;
    }
    if ( !(unsigned int)BasepCopyFileCallback(0xDu, v27) )
    {
      if ( BasepIsCopyCancelled(v27) )
        BaseMarkFileForDelete(FileHandle);
      NtClose(FileHandle);
      goto LABEL_76;
    }
  }
  if ( a14 && FileHandle != (HANDLE)-1LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v92 = EventW;
    if ( EventW )
    {
      v93 = CopyReparsePoint(*v287, FileHandle, EventW);
      CloseHandle(v92);
      if ( !v93 )
      {
        if ( (*(_BYTE *)v310 & 1) != 0 )
        {
          v324 = 1;
          NtSetInformationFile(FileHandle, &IoStatusBlock, &v324, 1u, FileDispositionInformation);
        }
        v94 = v292;
        *v292 = FileHandle;
        v18 = (__int64 *)v288;
        v37 = hFile;
        v36 = v287;
        v35 = lpBuffer;
        goto LABEL_835;
      }
      v56 = BytesReturned;
      goto LABEL_287;
    }
LABEL_299:
    v18 = (__int64 *)v288;
    goto LABEL_300;
  }
LABEL_287:
  v95 = v364;
  *v364 = 0;
  i = 0;
  memset_0(v459, 0, 0x218uLL);
  memset_0(v461, 0, 0x218uLL);
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v461, 0x218u, FileFsAttributeInformation) >= 0 )
    *v95 = v461[0];
  v283 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
  v96 = i;
  if ( v283 >= 0 )
    v96 = v441;
  i = v96;
  v82 = NtQueryVolumeInformationFile(*v287, &IoStatusBlock, v459, 0x218u, FileFsAttributeInformation);
  if ( v82 < 0 )
    goto LABEL_228;
  v366 = 1;
  v97 = v364;
  if ( (v459[0] & 8) != 0 )
  {
    if ( a16 )
    {
      v375 = 0;
      if ( !(unsigned int)BasepCopySecurityInformation(
                            (__int64)Str,
                            *v287,
                            v367,
                            (__int64)SourceString,
                            FileHandle,
                            v55,
                            a16,
                            v27,
                            *v364,
                            &v375,
                            0) )
      {
        if ( v375 )
        {
          BaseMarkFileForDelete(FileHandle);
          if ( v27 )
          {
            v98 = *(_DWORD **)(v27 + 112);
            if ( v98 )
              *v98 = 1;
          }
        }
        goto LABEL_299;
      }
    }
  }
  if ( (*v310 & 0x10) != 0 )
  {
    v377 = 0;
    v99 = i;
    EventA = CreateEventA(0LL, 0, 0, 0LL);
    v101 = 0;
    v377 = 0;
    v102 = (v99 & 0x800) != 0;
    v103 = v355;
    v104 = v376;
    v105 = DesiredAccess;
    while ( v101 < 2 )
    {
      v106 = *v310;
      v107 = *v364;
      if ( v102 )
      {
        v102 = 0;
        OverlappedResult = BasepCopyCompression(
                             *v287,
                             FileHandle,
                             BytesReturned,
                             (unsigned int)i,
                             v107,
                             v106,
                             EventA,
                             &v317);
      }
      else
      {
        v102 = 1;
        OverlappedResult = BasepCopyEncryptionIfNeeded(
                             (__int64)*v287,
                             (__int64)SourceString,
                             &FileHandle,
                             &ObjectAttributes,
                             v105,
                             ShareAccess,
                             CreateOptions & 0xEFFFFFFF,
                             BytesReturned,
                             v293,
                             &i,
                             v107,
                             v106,
                             v337,
                             (__int64)v104,
                             v103,
                             &v317,
                             v291,
                             (__int64)&ActivityId);
        v27 = v317;
      }
      if ( !OverlappedResult )
      {
        CloseHandle(EventA);
        goto LABEL_68;
      }
      v377 = ++v101;
    }
    CloseHandle(EventA);
    LOWORD(v56) = BytesReturned;
    v36 = v287;
  }
  else
  {
    v281 = v69;
    v36 = v287;
    OverlappedResult = BasepCopyEncryptionIfNeeded(
                         (__int64)*v287,
                         (__int64)SourceString,
                         &FileHandle,
                         &ObjectAttributes,
                         v55,
                         ShareAccess,
                         v40 & 0xEFFFFFFF,
                         v56,
                         v90,
                         &i,
                         *v97,
                         *v310,
                         v337,
                         (__int64)v376,
                         v355,
                         &v317,
                         v281,
                         (__int64)&ActivityId);
    v27 = v317;
    if ( !OverlappedResult )
      goto LABEL_352;
  }
  v108 = CreateEventA(0LL, 0, 0, 0LL);
  BasepCopyIntegrity(*v36, FileHandle, v56, i, *v364, v108);
  CloseHandle(v108);
  v109 = v56 & 0x10;
  v34 = v310;
  if ( !v109 || (*v310 & 0x200) == 0 )
  {
    v114 = 7;
    v29 = BytesReturned;
    goto LABEL_336;
  }
  v110 = 4096;
  v394 = 4096;
  while ( 2 )
  {
    v111 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v110);
    v112 = v111;
    if ( !v111 )
    {
      v116 = -1073741801;
      goto LABEL_327;
    }
    v113 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v111, v110, FileStreamInformation);
    v284 = v113;
    if ( v113 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v112);
      v110 *= 2;
      v394 = v110;
      goto LABEL_320;
    }
    if ( !IoStatusBlock.Information )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v112);
LABEL_320:
      v113 = v284;
      v112 = 0LL;
    }
    if ( v113 == -2147483643 || v113 == -1073741789 )
      continue;
    break;
  }
  v114 = 7;
  if ( !v112 )
  {
    v27 = v317;
    v29 = v338;
    v303 = v342;
    v34 = v310;
    goto LABEL_336;
  }
  v115 = v112;
  v413 = v112;
  while ( 2 )
  {
    v417[0] = *((_WORD *)v115 + 2);
    v417[1] = v417[0];
    v418 = v115 + 6;
    v425.Length = 48;
    v425.RootDirectory = FileHandle;
    v425.Attributes = 64;
    v425.ObjectName = (PUNICODE_STRING)v417;
    *(_OWORD *)&v425.SecurityDescriptor = 0LL;
    v285 = NtCreateFile(Handle, 0x110000u, &v425, &v353, 0LL, 0, 7u, 1u, 0x1020u, 0LL, 0);
    if ( v285 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v112);
      BaseMarkFileForDelete(FileHandle);
      v116 = v285;
LABEL_327:
      BaseSetLastNTError(v116);
      v27 = v317;
      goto LABEL_328;
    }
    NtClose(Handle[0]);
    if ( *v115 )
    {
      v115 = (unsigned int *)((char *)v115 + *v115);
      v413 = v115;
      continue;
    }
    break;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v112);
  v27 = v317;
  v29 = v338;
  v303 = v342;
  v34 = v310;
LABEL_336:
  if ( v29 != i && v109 )
  {
    v117 = v358 & 0xFFFF0000;
    goto LABEL_341;
  }
  v117 = v29 & 0xFFFF0000;
  if ( (v29 & 0xFFFF0000) != 0 && v117 != (i & 0xFFFF0000) )
  {
LABEL_341:
    if ( v109 )
      v118 = v29 | i;
    else
      v118 = v117 | i;
    for ( i = v118; ; i &= ~0x100u )
    {
      memset(v440, 0, sizeof(v440));
      v441 = v118;
      v119 = NtSetInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
      if ( v119 >= 0 )
        break;
      if ( (i & 0x100) == 0 || !v109 )
        goto LABEL_349;
      v118 = i & 0xFFFFFEFF;
    }
    i = 0;
    v119 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v440, 0x28u, FileBasicInformation);
    if ( v119 >= 0 )
    {
      i = v441;
      v34 = v310;
      goto LABEL_355;
    }
LABEL_349:
    BaseMarkFileForDelete(FileHandle);
    BaseSetLastNTError(v119);
LABEL_328:
    v37 = hFile;
LABEL_329:
    v18 = (__int64 *)v288;
    goto LABEL_833;
  }
LABEL_355:
  if ( (v29 & 0x10) != 0 || (*v34 & 0x100000) != 0 )
  {
    v348 = 1;
    if ( v27 )
    {
      *(_DWORD *)(v27 + 48) = 4;
      *(_DWORD *)(v27 + 20) = 1;
      *(_DWORD *)(v27 + 24) = RtlNtStatusToDosError(-1073741248);
      *(_QWORD *)(v27 + 64) = 0LL;
      *(_QWORD *)(v27 + 32) = *v36;
      *(_QWORD *)(v27 + 40) = FileHandle;
    }
    if ( !(unsigned int)BasepCopyFileCallback(3u, v27) || BasepIsCopyCancelled(v27) )
    {
      v300 = 0;
      if ( BasepIsCopyCancelled(v27) )
      {
        BaseMarkFileForDelete(FileHandle);
        goto LABEL_328;
      }
    }
    else
    {
      v300 = 1;
    }
LABEL_352:
    v18 = (__int64 *)v288;
LABEL_353:
    v37 = hFile;
    goto LABEL_833;
  }
LABEL_413:
  v36 = v287;
  if ( !v320 || (unsigned int)BasepRemoteFile(*v287) || (unsigned int)BasepRemoteFile(FileHandle) )
  {
    v133 = v303;
  }
  else
  {
    *v34 &= ~2u;
    v133 = 0;
    v303 = 0;
    *(_WORD *)lpBuffer = 19139;
  }
  v37 = hFile;
  if ( hFile || v305 )
  {
    v134 = NtQueryVolumeInformationFile(*v36, &IoStatusBlock, v442, 0x18u, FileFsSizeInformation);
    if ( v134 < 0
      || (v323 = v443,
          v134 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v442, 0x18u, FileFsSizeInformation),
          v134 < 0) )
    {
      if ( !v37 && !v133 && (*v310 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v135 = v134;
LABEL_426:
      BaseSetLastNTError(v135);
      goto LABEL_329;
    }
    v136 = v323;
    if ( v443 > v323 )
      v136 = v443;
    v323 = v136;
  }
  v137 = 1;
  if ( v305 )
    v137 = v323;
  v331 = v137;
  v315 = v137;
  v138 = BasepQueryDeviceCharacteristics(FileHandle, &v322);
  if ( (unsigned int)BasepQueryDeviceCharacteristics(*v36, &v330)
    && ((v330 & 0x10) != 0 || (v330 & 0x10000) != 0)
    && v138
    && ((v322 & 0x10) != 0 || (v322 & 0x10000) != 0) )
  {
    v139 = v330 & v322;
    if ( ((unsigned __int8)v330 & (unsigned __int8)v322 & 0x10) != 0 )
      v334 = BasepCheckCopyChunkFile(*v36, FileHandle, (BOOL)bAlertable);
    if ( !v334 && (v139 & 0x10000) != 0 )
    {
      v334 = BasepCsvCheckCopyChunkFile(*v36, FileHandle, bAlertable);
      v140 = v357;
      if ( v334 )
        v140 = 1;
      v357 = v140;
    }
  }
  v320 = v357;
  if ( v318 || (v35 = lpBuffer, v133) && *((_QWORD *)lpBuffer + 5) )
  {
    v141 = (__int64 *)v288;
  }
  else
  {
    v141 = (__int64 *)v288;
    QuadPart = v288->QuadPart;
    if ( v288->QuadPart )
    {
      if ( v305 )
        QuadPart = ~(v323 - 1LL) & (v323 + QuadPart - 1);
      v332.QuadPart = QuadPart;
      if ( NtSetInformationFile(FileHandle, &IoStatusBlock, &v332, 8u, FileEndOfFileInformation) == -1073741697 )
      {
        if ( !v329 )
        {
          BaseSetLastNTError(-1073741697);
          if ( (*v310 & 0x4000) == 0 )
            BaseMarkFileForDelete(FileHandle);
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v18 = v141;
          goto LABEL_458;
        }
        v318 = 1;
      }
    }
  }
  v143 = v310;
  v144 = lpBuffer;
  if ( (*v310 & 0x4000) != 0 )
    v145 = *((_QWORD *)lpBuffer + 5);
  else
    v145 = 0LL;
  *(_QWORD *)lDistanceToMove = v145;
  v348 = 1;
  if ( v27 )
  {
    *(_DWORD *)(v27 + 20) = 1;
    *(_DWORD *)(v27 + 24) = RtlNtStatusToDosError(-1073741248);
    *(_QWORD *)(v27 + 56) = *v141;
    *(_QWORD *)(v27 + 64) = v145;
    v146 = v287;
    *(_QWORD *)(v27 + 32) = *v287;
    *(_QWORD *)(v27 + 40) = FileHandle;
    if ( !(unsigned int)BasepCopyFileCallback(3u, v27) || BasepIsCopyCancelled(v27) )
    {
      IsCopyCancelled = BasepIsCopyCancelled(v27);
      v37 = hFile;
      if ( IsCopyCancelled )
      {
        v148 = FileHandle;
        if ( hFile )
          v148 = hFile;
        BaseMarkFileForDelete(v148);
      }
      v132 = -1073741248;
      goto LABEL_410;
    }
  }
  else
  {
    v146 = v287;
  }
  if ( !*v141 )
  {
LABEL_398:
    v300 = 1;
    goto LABEL_299;
  }
  if ( v133 || (*v143 & 0x4000) != 0 )
    *(_QWORD *)lDistanceToMove = v144[5];
  if ( v321 )
  {
    v149 = BasepRemoteFile(FileHandle);
    v150 = BasepRemoteFile(*v146);
    v151 = PrivCopyOffloadCapable(*v146, FileHandle, v150, v149, &v352);
    v335 &= -(v151 != 0);
  }
  if ( v329 && v318 )
  {
    v335 = 0;
    v334 = 0;
  }
  if ( v133 )
  {
    v36 = v287;
    v163 = BasepRemoteFile(*v287);
    v155 = v351;
    if ( v163 )
      *v351 = 61440;
  }
  else
  {
    v152 = 0;
    v392 = 0;
    v153 = BasepRemoteFile(*v146);
    v154 = BasepRemoteFile(FileHandle);
    if ( v153 && (unsigned int)BasepRemoteIsSMBv1(*v146) || v154 && (unsigned int)BasepRemoteIsSMBv1(FileHandle) )
    {
      v152 = 1;
      v392 = 1;
    }
    v155 = v351;
    if ( v336 )
      BasepCopyGetSMBCAChunkInfo(v351, &nVolumeNameSize);
    else
      BasepCopyGetChunkInfo(v351, &nVolumeNameSize);
    if ( !*v155 )
    {
      v156 = *v141;
      v406 = *v141;
      if ( v152 )
      {
        v157 = 0x8000;
      }
      else if ( v336 )
      {
        v157 = 0x800000;
      }
      else if ( v156 > 0x80000 )
      {
        if ( v156 > 0x200000 )
        {
          if ( v156 > 0x800000 )
          {
            if ( v156 <= 0x40000000
              || !v305
              || (v166 = (unsigned int)BasepCopyIsServerSku() == 0, v157 = 0x2000000, v166) )
            {
              v157 = 0x100000;
            }
          }
          else
          {
            v157 = 0x80000;
          }
        }
        else
        {
          v157 = 0x40000;
        }
      }
      else
      {
        v157 = 0x20000;
        if ( v156 < 0x20000 )
          v157 = v156;
      }
      v291 = v157;
      *v155 = v157;
    }
    LODWORD(v158) = nVolumeNameSize;
    if ( !nVolumeNameSize )
    {
      *(_OWORD *)FileSystemNameBuffer = 0LL;
      v487 = 0;
      GetVolumeInformationByHandleW(FileHandle, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0xAu);
      if ( v152 )
      {
        LODWORD(v158) = 16;
        goto LABEL_511;
      }
      if ( v336 && *v155 >= 0x800000u || *v155 >= 0x2000000u )
      {
        LODWORD(v158) = 2;
LABEL_511:
        nVolumeNameSize = v158;
      }
      else if ( _wcsicmp(FileSystemNameBuffer, L"FAT") )
      {
        if ( (v305 || v153 || v154) && (!v329 || !v318) )
        {
          LODWORD(v158) = 8;
        }
        else
        {
          LODWORD(v158) = 3;
          v114 = 2;
        }
        nVolumeNameSize = v158;
        if ( *v141 <= (unsigned int)(*v155 * v114) )
        {
          v158 = ((unsigned int)*v155 + *v141 - 1) / (unsigned int)*v155;
          nVolumeNameSize = v158;
        }
      }
      else
      {
        LODWORD(v158) = 1;
        nVolumeNameSize = 1;
      }
    }
    *v155 = -v331 & (*v155 + v331 - 1);
    v343 = RtlAllocateHeap(
             NtCurrentPeb()->ProcessHeap,
             KernelBaseGlobalData | 8,
             (unsigned __int64)(unsigned int)v158 << 6);
    if ( !v343 )
    {
LABEL_528:
      v37 = hFile;
      if ( !hFile && (*v310 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      BaseSetLastNTError(-1073741801);
      v27 = v317;
LABEL_411:
      v18 = (__int64 *)v288;
      goto LABEL_832;
    }
    v159 = 0;
    v309 = 0;
    while ( v159 < nVolumeNameSize )
    {
      v160 = (char *)v343 + 64 * (unsigned __int64)v159;
      v161 = CreateEventA(0LL, 1, 0, 0LL);
      *((_QWORD *)v160 + 4) = v161;
      if ( !v161 )
        goto LABEL_528;
      v162 = *(_QWORD *)lDistanceToMove + v159 * *v155;
      *(_QWORD *)v160 = v162;
      *((_QWORD *)v160 + 1) = v162;
      *((_DWORD *)v160 + 6) = *v155;
      v309 = ++v159;
    }
    v27 = v317;
    v133 = v303;
    v36 = v287;
    v143 = v310;
  }
  if ( v27 )
    *(_QWORD *)(v27 + 96) = *(_QWORD *)lDistanceToMove / (__int64)(unsigned int)*v155;
  if ( v334 || v335 )
  {
    ApcContext.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( !ApcContext.hEvent )
    {
      v37 = hFile;
      if ( !hFile && !v133 && (*v143 & 0x4000) == 0 )
        BaseMarkFileForDelete(FileHandle);
      v135 = -1073741801;
      goto LABEL_426;
    }
  }
  v18 = (__int64 *)v288;
  if ( v335 )
  {
    v164 = v288->QuadPart;
    v165 = *(LARGE_INTEGER *)lDistanceToMove;
    v166 = v288->QuadPart == *(_QWORD *)lDistanceToMove;
    if ( v288->QuadPart >= *(__int64 *)lDistanceToMove )
    {
      v167 = *(LARGE_INTEGER *)lDistanceToMove;
      v346 = 0;
      if ( v166 )
      {
        v300 = 1;
        goto LABEL_353;
      }
      if ( v27 )
      {
        *(_DWORD *)(v27 + 20) = 1;
        *(_DWORD *)(v27 + 24) = RtlNtStatusToDosError(-1073741248);
        *(_QWORD *)(v27 + 32) = *v36;
        *(_QWORD *)(v27 + 40) = FileHandle;
        v164 = *v18;
      }
      v168 = v165;
      v169 = v328;
      while ( 1 )
      {
        InputBuffer[0] = 32LL;
        InputBuffer[1] = 0LL;
        InputBuffer[2] = *(_QWORD *)lDistanceToMove;
        InputBuffer[3] = (v164 - v168.QuadPart + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
        Status = NtFsControlFile(
                   *v287,
                   ApcContext.hEvent,
                   0LL,
                   &ApcContext,
                   &v353,
                   0x94264u,
                   InputBuffer,
                   0x20u,
                   &OutputBuffer,
                   0x210u);
        if ( Status == 259 )
          WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
        if ( Status >= 0 )
          Status = v353.Status;
        PrivCopyOffloadStatus(1, Status, v352);
        if ( Status < 0 || OutputBuffer != 528 )
          break;
        v171 = v464;
        if ( !v464 )
        {
          v300 = 1;
          goto LABEL_300;
        }
        v321 = 1;
        while ( 1 )
        {
          v172 = *(LARGE_INTEGER *)lDistanceToMove;
          *(_QWORD *)InputBufferLength = 544LL;
          v455 = *(LARGE_INTEGER *)lDistanceToMove;
          v173 = v171 - *(_QWORD *)lDistanceToMove + v167.QuadPart;
          v456 = v173;
          if ( v173 > 0x10000000 )
            v173 = 0x10000000LL;
          v456 = v173;
          v457 = *(_QWORD *)lDistanceToMove - v167.QuadPart;
          v174 = &v458;
          v175 = &v465;
          v176 = 4LL;
          do
          {
            *(_OWORD *)v174 = *(_OWORD *)v175;
            *((_OWORD *)v174 + 1) = *((_OWORD *)v175 + 1);
            *((_OWORD *)v174 + 2) = *((_OWORD *)v175 + 2);
            *((_OWORD *)v174 + 3) = *((_OWORD *)v175 + 3);
            *((_OWORD *)v174 + 4) = *((_OWORD *)v175 + 4);
            *((_OWORD *)v174 + 5) = *((_OWORD *)v175 + 5);
            *((_OWORD *)v174 + 6) = *((_OWORD *)v175 + 6);
            v174 += 128;
            *((_OWORD *)v174 - 1) = *((_OWORD *)v175 + 7);
            v175 += 128;
            --v176;
          }
          while ( v176 );
          if ( v27 )
          {
            *(_DWORD *)(v27 + 48) = 3;
            *(_QWORD *)(v27 + 64) = *(_QWORD *)lDistanceToMove;
            *(_QWORD *)(v27 + 72) = v456;
            *(_QWORD *)(v27 + 80) = *(_QWORD *)(v27 + 96);
            *(_DWORD *)(v27 + 88) |= 1u;
            v177 = *v18 - v172.QuadPart;
            if ( *(_QWORD *)(v27 + 72) > v177 )
              *(_QWORD *)(v27 + 72) = v177;
            if ( v169 && !(unsigned int)BasepCopyFileCallback(1u, v27) || BasepIsCopyCancelled(v27) )
            {
              v178 = BasepIsCopyCancelled(v27);
              v37 = hFile;
              if ( v178 && !hFile )
                BaseMarkFileForDelete(FileHandle);
              goto LABEL_576;
            }
            v169 = 0;
            v328 = 0;
          }
          v179 = NtFsControlFile(
                   FileHandle,
                   ApcContext.hEvent,
                   0LL,
                   &ApcContext,
                   &v353,
                   0x98268u,
                   InputBufferLength,
                   InputBufferLength[0],
                   v434,
                   0x10u);
          if ( v179 == 259 )
            WaitForSingleObjectEx(ApcContext.hEvent, 0xFFFFFFFF, 0);
          if ( v179 >= 0 )
            v179 = v353.Status;
          PrivCopyOffloadStatus(2, v179, v352);
          if ( v179 < 0 )
            break;
          v321 = 0;
          v180 = *(_QWORD *)lDistanceToMove + v435;
          *(_QWORD *)lDistanceToMove += v435;
          v181 = ++v340;
          if ( v303 && ((v181 & 3) == 0 && v180 || v180 == *v18) )
          {
            v182 = FileHandle;
            if ( hFile )
              v182 = hFile;
            v46 = NtFlushBuffersFile(v182, &IoStatusBlock);
            if ( v46 < 0 )
              goto LABEL_66;
            v183 = *(_QWORD *)lDistanceToMove;
            *(_QWORD *)DistanceToMoveHigh = *(_QWORD *)lDistanceToMove;
            if ( v180 > v288->QuadPart )
              v183 = v288->QuadPart;
            *(_QWORD *)DistanceToMoveHigh = v183;
            SetFilePointer(v182, 0, 0LL, 0);
            v35 = lpBuffer;
            *((_QWORD *)lpBuffer + 5) = v183;
            v35[13] = BasepChecksum(v35);
            OverlappedResult = WriteFile(v182, v35, 0x38u, &NumberOfBytesWritten, 0LL);
            if ( !OverlappedResult || NumberOfBytesWritten != 56 )
            {
              v18 = (__int64 *)v288;
              goto LABEL_364;
            }
            v184 = NtFlushBuffersFile(v182, &IoStatusBlock);
            if ( v184 < 0 )
            {
              BaseSetLastNTError(v184);
              v18 = (__int64 *)v288;
              v37 = hFile;
LABEL_458:
              v36 = v287;
              goto LABEL_834;
            }
            SetFilePointer(v182, v183, &DistanceToMoveHigh[1], 0);
            v18 = (__int64 *)v288;
          }
          else
          {
            v35 = lpBuffer;
          }
          if ( v27 )
          {
            *(_DWORD *)(v27 + 48) = 4;
            *(_QWORD *)(v27 + 8) += v435;
            *(_QWORD *)(v27 + 64) = *(_QWORD *)lDistanceToMove;
            *(_QWORD *)(v27 + 72) = v435;
            v185 = *v18 - v172.QuadPart;
            if ( v435 > v185 )
              *(_QWORD *)(v27 + 72) = v185;
            if ( !(unsigned int)BasepCopyFileCallback(2u, v27) || BasepIsCopyCancelled(v27) )
            {
              v188 = BasepIsCopyCancelled(v27);
              v37 = hFile;
              if ( v188 && !hFile )
                BaseMarkFileForDelete(FileHandle);
              BaseSetLastNTError(-1073741248);
              if ( *(__int64 *)lDistanceToMove > *v18 )
              {
                *(_QWORD *)lDistanceToMove = *v18;
                goto LABEL_365;
              }
LABEL_364:
              v37 = hFile;
LABEL_365:
              v36 = v287;
              goto LABEL_834;
            }
            ++*(_QWORD *)(v27 + 96);
            v169 = 1;
            v328 = 1;
          }
          v171 = v464;
          if ( *(_QWORD *)lDistanceToMove - v167.QuadPart >= v464 )
          {
            v186 = v346;
            goto LABEL_607;
          }
        }
        v186 = v321;
        v346 = v321;
        if ( v321 && v179 == -1073740699 && !*(_QWORD *)lDistanceToMove )
          PrivCopyOffloadStatus(2, -1073740700, v352);
LABEL_607:
        v18 = (__int64 *)v288;
        if ( v186 )
          goto LABEL_628;
        v167 = *(LARGE_INTEGER *)lDistanceToMove;
        v168 = *(LARGE_INTEGER *)lDistanceToMove;
        v164 = v288->QuadPart;
        if ( *(_QWORD *)lDistanceToMove >= v288->QuadPart )
        {
          if ( *(__int64 *)lDistanceToMove >= v288->QuadPart )
          {
            if ( v305 )
            {
              v332 = *v288;
              v187 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v332, 8u, FileEndOfFileInformation);
              if ( v187 < 0 )
              {
                BaseSetLastNTError(v187);
                v300 = 0;
                goto LABEL_630;
              }
            }
          }
          v189 = *(_QWORD *)lDistanceToMove;
          if ( v168.QuadPart > *v18 )
            v189 = *v18;
          *(_QWORD *)lDistanceToMove = v189;
          v300 = 1;
LABEL_300:
          v37 = hFile;
          goto LABEL_832;
        }
      }
      v346 = 1;
LABEL_628:
      if ( v27 )
        *(_DWORD *)(v27 + 88) &= ~1u;
LABEL_630:
      if ( v352 )
      {
        PrivCopyOffloadStatus(3, 0, v352);
        v352 = 0LL;
      }
      v340 = 0;
      v300 = 0;
    }
  }
  v190 = 0;
  if ( !v334 )
    goto LABEL_700;
  v191 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x1B8uLL);
  v192 = v191;
  v393 = v191;
  if ( !v191 )
  {
    BaseSetLastNTError(-1073741801);
    v27 = v317;
    goto LABEL_69;
  }
  memset_0(v191, 0, 0x1B8uLL);
  *(_OWORD *)v192 = *(_OWORD *)bAlertable;
  v192[2] = v445;
  v193 = 0x1000000;
  v339 = 0x1000000;
  v190 = 0;
  v27 = v317;
  v194 = v328;
  while ( 2 )
  {
    v195 = *v18 - *(_QWORD *)lDistanceToMove;
    if ( v195 <= v193 )
    {
      v291 = *(_DWORD *)v18 - lDistanceToMove[0];
      if ( v305 )
      {
        LODWORD(v195) = v195 & -v315;
        v291 = v195;
      }
    }
    else
    {
      LODWORD(v195) = v193;
      v291 = v193;
    }
    if ( (_DWORD)v195 )
    {
      *((_DWORD *)v192 + 6) = 0;
      v196 = v195;
      v390 = v195;
      v197 = 0;
      while ( v196 )
      {
        v198 = 0x100000;
        if ( v196 < 0x100000 )
          v198 = v196;
        LODWORD(v192[3 * *((unsigned int *)v192 + 6) + 6]) = v198;
        v199 = *(_QWORD *)lDistanceToMove + (unsigned int)(*((_DWORD *)v192 + 6) << 20);
        v192[3 * *((unsigned int *)v192 + 6) + 4] = v199;
        v192[3 * *((unsigned int *)v192 + 6) + 5] = v199;
        v200 = *((unsigned int *)v192 + 6);
        v196 -= LODWORD(v192[3 * v200 + 6]);
        v390 = v196;
        v197 = v200 + 1;
        *((_DWORD *)v192 + 6) = v197;
      }
      if ( v27 )
      {
        *(_DWORD *)(v27 + 48) = 5;
        *(_QWORD *)(v27 + 56) = *v18;
        *(_QWORD *)(v27 + 64) = *(_QWORD *)lDistanceToMove;
        *(_DWORD *)(v27 + 20) = 1;
        *(_DWORD *)(v27 + 24) = 1235;
        *(_QWORD *)(v27 + 32) = *v287;
        *(_QWORD *)(v27 + 40) = FileHandle;
        *(_QWORD *)(v27 + 72) = (unsigned int)v195;
        *(_QWORD *)(v27 + 80) = *(_QWORD *)(v27 + 96);
        if ( v194 )
        {
          v194 = 0;
          if ( !(unsigned int)BasepCopyFileCallback(1u, v27) )
            goto LABEL_651;
        }
        else
        {
          v194 = 0;
        }
        if ( BasepIsCopyCancelled(v27) )
        {
LABEL_651:
          v201 = BasepIsCopyCancelled(v27);
          v37 = hFile;
          if ( v201 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          OverlappedResult = 0;
LABEL_576:
          BaseSetLastNTError(-1073741248);
          goto LABEL_832;
        }
        v328 = 0;
        v197 = *((_DWORD *)v192 + 6);
      }
      OverlappedResult = DeviceIoControl(
                           FileHandle,
                           v312 != 0 ? 1328152 : 1344540,
                           v192,
                           24 * v197 + 32,
                           &OutBuffer,
                           0xCu,
                           &BytesReturned,
                           &ApcContext);
      if ( !OverlappedResult && GetLastError() == 997 )
        OverlappedResult = GetOverlappedResult(FileHandle, &ApcContext, &BytesReturned, 1);
      if ( !OverlappedResult )
      {
        if ( GetLastError() == 87 && !v379 )
        {
          v193 = HIDWORD(OutBuffer);
          if ( (unsigned int)(HIDWORD(OutBuffer) - 0x10000) <= 0xF0000 )
          {
            v333 = HIDWORD(OutBuffer);
            v339 = HIDWORD(OutBuffer);
            v379 = 1;
            continue;
          }
        }
        if ( !OverlappedResult )
          break;
      }
      v202 = (unsigned int)v195;
      v203 = (unsigned int)v195 + *(_QWORD *)lDistanceToMove;
      *(_QWORD *)lDistanceToMove = v203;
      v340 = ++v190;
      if ( v303 )
      {
        if ( (v190 & 3) == 0 && v203 || (v204 = (LONGLONG *)v288, v203 == v288->QuadPart) )
        {
          v205 = FileHandle;
          v37 = hFile;
          if ( hFile )
            v205 = hFile;
          v206 = NtFlushBuffersFile(v205, &IoStatusBlock);
          if ( v206 < 0 )
          {
            v132 = v206;
            goto LABEL_410;
          }
          v207 = *(LARGE_INTEGER *)lDistanceToMove;
          *(_QWORD *)v414 = *(_QWORD *)lDistanceToMove;
          SetFilePointer(v205, 0, 0LL, 0);
          v208 = lpBuffer;
          *((LARGE_INTEGER *)lpBuffer + 5) = v207;
          v209 = BasepChecksum(v208);
          v210[13] = v209;
          OverlappedResult = WriteFile(v205, v210, 0x38u, &v389, 0LL);
          if ( !OverlappedResult || v389 != 56 )
            goto LABEL_299;
          v46 = NtFlushBuffersFile(v205, &IoStatusBlock);
          if ( v46 < 0 )
            goto LABEL_66;
          SetFilePointer(v205, lDistanceToMove[0], &v414[1], 0);
          goto LABEL_679;
        }
      }
      else
      {
LABEL_679:
        v204 = (LONGLONG *)v288;
      }
      v193 = v333;
      if ( v27 )
      {
        *(_QWORD *)(v27 + 8) += v202;
        *(_QWORD *)(v27 + 56) = *v204;
        *(_QWORD *)(v27 + 64) = *(_QWORD *)lDistanceToMove;
        *(_DWORD *)(v27 + 20) = 1;
        *(_DWORD *)(v27 + 24) = 1235;
        v36 = v287;
        *(_QWORD *)(v27 + 32) = *v287;
        *(_QWORD *)(v27 + 40) = FileHandle;
        *(_QWORD *)(v27 + 72) = v202;
        if ( !(unsigned int)BasepCopyFileCallback(2u, v27) || BasepIsCopyCancelled(v27) )
        {
          v211 = BasepIsCopyCancelled(v27);
          v37 = hFile;
          if ( v211 && !hFile )
            BaseMarkFileForDelete(FileHandle);
          v135 = -1073741248;
          goto LABEL_426;
        }
        ++*(_QWORD *)(v27 + 96);
        v194 = 1;
        v328 = 1;
        v193 = v333;
      }
      v18 = (__int64 *)v288;
      continue;
    }
    break;
  }
  v212 = v320;
  v36 = v287;
  if ( v320 )
  {
    BasepCsvEnableDirectIO(*v287, FileHandle);
    v212 = v320;
  }
  if ( OverlappedResult )
  {
    if ( *v18 == *(_QWORD *)lDistanceToMove )
    {
      v300 = 1;
      goto LABEL_353;
    }
  }
  else if ( v190 && !v212 )
  {
    v37 = hFile;
    if ( hFile || GetLastError() == 1112 || v303 || (*v310 & 0x4000) != 0 )
      goto LABEL_832;
    BaseMarkFileForDelete(FileHandle);
    goto LABEL_833;
  }
LABEL_700:
  v213 = v303;
  if ( v303 )
  {
    v215 = v313;
  }
  else
  {
    v214 = 0;
    v309 = 0;
    v215 = v313;
    v216 = v351;
    while ( v214 < nVolumeNameSize )
    {
      v217 = (char *)v343 + 64 * (unsigned __int64)v214;
      v218 = *(_QWORD *)lDistanceToMove + v214 * *v216;
      *(_QWORD *)v217 = v218;
      *((_QWORD *)v217 + 1) = v218;
      *((_DWORD *)v217 + 6) = *v216;
      if ( *(_QWORD *)v217 >= *v18 )
      {
        *((_DWORD *)v217 + 14) = 1;
        v313 = ++v215;
      }
      v309 = ++v214;
    }
  }
  v36 = v287;
  if ( v27 && *(_QWORD *)(v27 + 128) )
  {
    v399 = v287;
    v400 = *(_QWORD *)(v27 + 136);
    v401 = FileHandle;
    v219 = CreateThreadpoolWait(BasepCopyFileCancelEventCallback, &CriticalSection, 0LL);
    Wait = v219;
    if ( !v219 )
      goto LABEL_353;
    TpSetWait(v219, *(HANDLE *)(v27 + 128), 0LL);
    v213 = v303;
  }
  if ( (*v310 & 0x10000000) != 0 )
  {
    if ( (v330 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(*v36) )
      BasepRequestCompressedTrafficForFile(*v36);
    if ( (v322 & 0x10) != 0 && (unsigned __int8)BasepIsCopyOverSMB311OrNewer(FileHandle) )
      BasepRequestCompressedTrafficForFile(FileHandle);
  }
  v220 = *v351;
  v339 = *v351;
  if ( v213 )
  {
    v241 = (LONGLONG *)v288;
    while ( 1 )
    {
      RtlEnterCriticalSection(&CriticalSection);
      v304 = 10402;
      SourceOffset = *(LARGE_INTEGER *)lDistanceToMove;
      DestOffset = *(LARGE_INTEGER *)lDistanceToMove;
      if ( v220 > *v241 - *(_QWORD *)lDistanceToMove )
      {
        v220 = *(_DWORD *)v241 - lDistanceToMove[0];
        v339 = v220;
      }
      v37 = hFile;
      v242 = v287;
      if ( v27 )
      {
        *(_DWORD *)(v27 + 48) = 4;
        EaListLength[0] = v220;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v27,
                             FileInformation,
                             *v242,
                             FileHandle,
                             *v241,
                             *(_QWORD *)lDistanceToMove,
                             *(_QWORD *)EaListLength,
                             v37,
                             1) == -1073741248 )
        {
          if ( *(_DWORD *)(v27 + 104) )
            *(_DWORD *)(v27 + 104) = 0;
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          v304 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          v18 = v241;
          v36 = v242;
          goto LABEL_833;
        }
      }
      v304 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      if ( *(_QWORD *)lDistanceToMove == *v241 )
        goto LABEL_789;
      while ( 1 )
      {
        v243 = NtCopyFileChunk(*v242, FileHandle, 0LL, &IoStatusBlock, v220, &SourceOffset, &DestOffset, 0LL, 0LL, 0);
        v244 = v243;
        if ( v243 >= 0 )
          break;
        BaseSetLastNTError(v243);
        if ( RtlNtStatusToDosError(v244) != 112
          || !v329
          || !(unsigned int)BasepQueryRetryInLowFreeSpaceMode(v27, v254, 112, *v241, *(__int64 *)lDistanceToMove, v220) )
        {
          goto LABEL_831;
        }
      }
      v220 = IoStatusBlock.Information;
      v339 = IoStatusBlock.Information;
      Information_low = LODWORD(IoStatusBlock.Information);
      v246 = LODWORD(IoStatusBlock.Information) + *(_QWORD *)lDistanceToMove;
      *(_QWORD *)lDistanceToMove = v246;
      v340 = ++v190;
      if ( (v190 & 3) == 0 && v246 || v246 == *v241 )
      {
        v247 = FileHandle;
        if ( v37 )
          v247 = v37;
        v248 = NtFlushBuffersFile(v247, &IoStatusBlock);
        if ( v248 < 0 )
        {
          BaseSetLastNTError(v248);
LABEL_831:
          v18 = v241;
          goto LABEL_832;
        }
        v249 = *(LARGE_INTEGER *)lDistanceToMove;
        *(_QWORD *)v408 = *(_QWORD *)lDistanceToMove;
        SetFilePointer(v247, 0, 0LL, 0);
        v250 = lpBuffer;
        *((LARGE_INTEGER *)lpBuffer + 5) = v249;
        v251 = BasepChecksum(v250);
        v252[13] = v251;
        OverlappedResult = WriteFile(v247, v252, 0x38u, &v388, 0LL);
        if ( !OverlappedResult || v388 != 56 )
        {
          v37 = hFile;
          goto LABEL_831;
        }
        v253 = NtFlushBuffersFile(v247, &IoStatusBlock);
        if ( v253 < 0 )
        {
          BaseSetLastNTError(v253);
          v37 = hFile;
          goto LABEL_831;
        }
        SetFilePointer(v247, lDistanceToMove[0], &v408[1], 0);
      }
      RtlEnterCriticalSection(&CriticalSection);
      v304 = 10595;
      if ( v27 )
      {
        v291 = v220;
        *(_QWORD *)(v27 + 8) += Information_low;
        v37 = hFile;
        EaListLength[0] = v220;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v27,
                             FileInformation,
                             *v287,
                             FileHandle,
                             *v241,
                             *(_QWORD *)lDistanceToMove,
                             *(_QWORD *)EaListLength,
                             hFile,
                             2) == -1073741248 )
        {
          if ( *(_DWORD *)(v27 + 104) )
            *(_DWORD *)(v27 + 104) = 0;
          BaseSetLastNTError(-1073741248);
          v304 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          goto LABEL_831;
        }
        ++*(_QWORD *)(v27 + 80);
      }
      v304 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      v213 = v303;
    }
  }
  v291 = 0;
  v320 = 0;
  v387 = 0;
  OverlappedResult = 1;
  v328 = 1;
  v221 = 0;
  v309 = 0;
  while ( v221 < nVolumeNameSize )
  {
    v222 = (char *)v343 + 64 * (unsigned __int64)v221;
    if ( !*((_DWORD *)v222 + 14) )
    {
      if ( v305 )
        *((_DWORD *)v222 + 6) = -v315 & (v331 - 1 + *((_DWORD *)v222 + 6));
      RtlEnterCriticalSection(&CriticalSection);
      v304 = 9980;
      if ( v27 )
      {
        v291 = *((_DWORD *)v222 + 6);
        v223 = v291;
        *(_DWORD *)(v27 + 48) = 4;
        *((_QWORD *)v222 + 2) = (*(_QWORD *)(v27 + 96))++;
        *(_QWORD *)(v27 + 80) = *((_QWORD *)v222 + 2);
        EaListLength[0] = v223;
        if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                             v27,
                             FileInformation,
                             *v36,
                             FileHandle,
                             v288->QuadPart,
                             *(_QWORD *)lDistanceToMove,
                             *(_QWORD *)EaListLength,
                             hFile,
                             1) == -1073741248 )
        {
          OverlappedResult = 0;
          BaseSetLastNTError(-1073741248);
          *((_DWORD *)v222 + 14) = 1;
          v313 = ++v215;
          v304 = 0;
          RtlLeaveCriticalSection(&CriticalSection);
          break;
        }
      }
      v304 = 0;
      RtlLeaveCriticalSection(&CriticalSection);
      *((_DWORD *)v222 + 10) = 259;
      v228 = NtCopyFileChunk(
               *v36,
               FileHandle,
               *((HANDLE *)v222 + 4),
               (PIO_STATUS_BLOCK)(v222 + 40),
               *((_DWORD *)v222 + 6),
               (PLARGE_INTEGER)v222,
               (PLARGE_INTEGER)v222 + 1,
               0LL,
               0LL,
               0);
      if ( v228 == -1073741807 )
      {
        *((_DWORD *)v222 + 10) = -1073741807;
      }
      else if ( v228 < 0 )
      {
        OverlappedResult = 0;
        BaseSetLastNTError(v228);
        *((_DWORD *)v222 + 14) = 1;
        v313 = ++v215;
        break;
      }
    }
    v309 = ++v221;
  }
  v224 = 0;
  v309 = 0;
  while ( 2 )
  {
    if ( !OverlappedResult )
      goto LABEL_743;
    v225 = (char *)v343 + 64 * (unsigned __int64)v224;
    v226 = nVolumeNameSize;
    if ( v215 == nVolumeNameSize )
      goto LABEL_743;
    if ( *((_DWORD *)v225 + 14) )
    {
LABEL_731:
      v227 = (v224 + 1) % v226;
LABEL_732:
      v224 = v227;
      v309 = v227;
      continue;
    }
    break;
  }
  v229 = *((_DWORD *)v225 + 10);
  if ( v229 == 259 )
  {
    v229 = NtWaitForSingleObject(*((HANDLE *)v225 + 4), 0, 0LL);
    if ( v229 >= 0 )
    {
      v229 = *((_DWORD *)v225 + 10);
      goto LABEL_741;
    }
  }
  else
  {
LABEL_741:
    *((_DWORD *)v225 + 6) = *((_DWORD *)v225 + 12);
  }
  if ( v229 == -1073741807 )
    goto LABEL_743;
  if ( v229 < 0 )
  {
    OverlappedResult = 0;
LABEL_750:
    BaseSetLastNTError(v229);
    *((_DWORD *)v225 + 14) = 1;
    v313 = v215 + 1;
    goto LABEL_743;
  }
  v291 = *((_DWORD *)v225 + 6);
  v234 = v291;
  *(_QWORD *)lDistanceToMove += v291;
  v235 = v288->QuadPart;
  v321 = v291;
  if ( *(__int64 *)lDistanceToMove > v235 )
  {
    *(_QWORD *)lDistanceToMove = v235;
    v321 = v235 - *(_DWORD *)v225;
    v234 = v321;
    v291 = v321;
    v332.QuadPart = v235;
    v236 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v332, 8u, FileEndOfFileInformation);
    if ( v236 < 0 )
    {
      OverlappedResult = 0;
LABEL_754:
      v229 = v236;
      goto LABEL_750;
    }
  }
  RtlEnterCriticalSection(&CriticalSection);
  v304 = 10169;
  v237 = (LONGLONG *)v288;
  if ( v27 )
  {
    *(_QWORD *)(v27 + 8) += v321;
    *(_QWORD *)(v27 + 80) = *((_QWORD *)v225 + 2);
    EaListLength[0] = v234;
    if ( (unsigned int)BasepCopySetContextAndCheckCallback(
                         v27,
                         FileInformation,
                         *v287,
                         FileHandle,
                         *v237,
                         *(_QWORD *)lDistanceToMove,
                         *(_QWORD *)EaListLength,
                         hFile,
                         2) == -1073741248 )
      goto LABEL_757;
  }
  v304 = 0;
  RtlLeaveCriticalSection(&CriticalSection);
  v226 = nVolumeNameSize;
  *(_QWORD *)v225 += nVolumeNameSize * v220;
  *((_QWORD *)v225 + 1) = *(_QWORD *)v225;
  *((_DWORD *)v225 + 6) = v220;
  v238 = v320;
  if ( *(_QWORD *)v225 >= *v237 )
    v238 = 1;
  v320 = v238;
  v387 = v238;
  if ( v238 )
  {
    *((_DWORD *)v225 + 14) = 1;
    v313 = ++v215;
    goto LABEL_731;
  }
  if ( v305 )
    *((_DWORD *)v225 + 6) = -v315 & (v220 + v331 - 1);
  RtlEnterCriticalSection(&CriticalSection);
  v304 = 10233;
  if ( !v27
    || (v291 = *((_DWORD *)v225 + 6),
        v239 = v291,
        *(_DWORD *)(v27 + 48) = 4,
        *((_QWORD *)v225 + 2) = *(_QWORD *)(v27 + 96),
        ++*(_QWORD *)(v27 + 96),
        *(_QWORD *)(v27 + 80) = *((_QWORD *)v225 + 2),
        EaListLength[0] = v239,
        (unsigned int)BasepCopySetContextAndCheckCallback(
                        v27,
                        FileInformation,
                        *v287,
                        FileHandle,
                        *v237,
                        *(_QWORD *)lDistanceToMove,
                        *(_QWORD *)EaListLength,
                        hFile,
                        1) != -1073741248) )
  {
    v304 = 0;
    RtlLeaveCriticalSection(&CriticalSection);
    *((_DWORD *)v225 + 10) = 259;
    v236 = NtCopyFileChunk(
             *v287,
             FileHandle,
             *((HANDLE *)v225 + 4),
             (PIO_STATUS_BLOCK)(v225 + 40),
             *((_DWORD *)v225 + 6),
             (PLARGE_INTEGER)v225,
             (PLARGE_INTEGER)v225 + 1,
             0LL,
             0LL,
             0);
    if ( v236 == -1073741807 )
    {
      *((_DWORD *)v225 + 10) = -1073741807;
    }
    else if ( v236 < 0 )
    {
      OverlappedResult = 0;
      goto LABEL_754;
    }
    v227 = (v224 + 1) % nVolumeNameSize;
    goto LABEL_732;
  }
LABEL_757:
  OverlappedResult = 0;
  BaseSetLastNTError(-1073741248);
  *((_DWORD *)v225 + 14) = 1;
  v313 = v215 + 1;
  v304 = 0;
  RtlLeaveCriticalSection(&CriticalSection);
LABEL_743:
  if ( OverlappedResult )
    goto LABEL_784;
  v230 = 0LL;
  v415 = 0LL;
  v231 = 1;
  v386 = 1;
  v232 = 0;
  v309 = 0;
  while ( v232 < nVolumeNameSize )
  {
    v233 = (char *)v343 + 64 * (unsigned __int64)v232;
    if ( !*((_DWORD *)v233 + 14) )
    {
      v240 = *((_DWORD *)v233 + 10);
      if ( v240 != 259 )
        goto LABEL_774;
      if ( NtWaitForSingleObject(*((HANDLE *)v233 + 4), 0, 0LL) >= 0 )
      {
        v240 = *((_DWORD *)v233 + 10);
LABEL_774:
        if ( v240 >= 0 && v27 && *(_DWORD *)(v27 + 104) && v231 )
        {
          v230 += *((unsigned int *)v233 + 6);
          v415 = v230;
          goto LABEL_780;
        }
      }
      v231 = 0;
      v386 = 0;
    }
LABEL_780:
    v309 = ++v232;
  }
  if ( !v231 )
  {
LABEL_784:
    if ( !v27 || !*(_DWORD *)(v27 + 104) )
      goto LABEL_786;
    v37 = hFile;
    goto LABEL_813;
  }
  *(_QWORD *)lDistanceToMove += v230;
  if ( v27 )
  {
    *(_QWORD *)(v27 + 8) += v230;
    goto LABEL_784;
  }
LABEL_786:
  if ( OverlappedResult )
    BaseSetLastNTError(0);
  v213 = v303;
LABEL_789:
  v37 = hFile;
  if ( OverlappedResult )
  {
    v300 = 1;
  }
  else if ( !hFile && !v213 && (*v310 & 0x4000) == 0 )
  {
    BaseMarkFileForDelete(FileHandle);
    goto LABEL_411;
  }
LABEL_813:
  v18 = (__int64 *)v288;
LABEL_832:
  v36 = v287;
LABEL_833:
  v35 = lpBuffer;
LABEL_834:
  v94 = v292;
LABEL_835:
  if ( v304 )
    RtlLeaveCriticalSection(&CriticalSection);
  v255 = Wait;
  if ( Wait )
  {
    TpWaitForWait(Wait, 1u);
    TpReleaseWait(v255);
  }
  if ( v27 )
  {
    if ( v348 )
    {
      *(_QWORD *)(v27 + 56) = *v18;
      *(_QWORD *)(v27 + 64) = *(_QWORD *)lDistanceToMove;
      *(_DWORD *)(v27 + 20) = 1;
      *(_DWORD *)(v27 + 24) = 1235;
      *(_QWORD *)(v27 + 32) = *v36;
      *(_QWORD *)(v27 + 40) = FileHandle;
      if ( !(unsigned int)BasepCopyFileCallback(4u, v27) || BasepIsCopyCancelled(v27) )
      {
        if ( v300 )
        {
          if ( BasepIsCopyCancelled(v27) && !v37 )
            BaseMarkFileForDelete(FileHandle);
          BaseSetLastNTError(-1073741248);
          v300 = 0;
        }
      }
    }
    if ( *(_DWORD *)(v27 + 104) )
    {
      v300 = 0;
      if ( *(_QWORD *)(v27 + 8) < *(_QWORD *)v27 || BasepIsCopyCancelled(v27) )
      {
        v258 = *(LARGE_INTEGER *)lDistanceToMove;
        *((_QWORD *)v35 + 5) = *(_QWORD *)lDistanceToMove;
        v35[13] = BasepChecksum(v35);
        v332 = v258;
        NtSetInformationFile(FileHandle, &IoStatusBlock, &v332, 8u, FileEndOfFileInformation);
        v259 = FileHandle;
        if ( hFile )
          v259 = hFile;
        if ( (unsigned int)BasepWriteRestartState(v259, v35) )
        {
          v257 = -1073740711;
          goto LABEL_858;
        }
      }
      else
      {
        v332 = *(LARGE_INTEGER *)lDistanceToMove;
        v256 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v332, 8u, FileEndOfFileInformation);
        if ( v256 >= 0 )
        {
          v300 = 1;
          *(_DWORD *)(v27 + 104) = 0;
        }
        v257 = v256;
LABEL_858:
        BaseSetLastNTError(v257);
      }
    }
  }
  if ( FileHandle != (HANDLE)-1LL )
    *v94 = FileHandle;
  if ( v409 )
    *v409 = v305;
  if ( ApcContext.hEvent )
    CloseHandle(ApcContext.hEvent);
  if ( v343 && nVolumeNameSize )
  {
    v260 = (HANDLE *)((char *)v343 + 32);
    v261 = nVolumeNameSize;
    do
    {
      if ( *v260 )
        CloseHandle(*v260);
      v260 += 8;
      --v261;
    }
    while ( v261 );
  }
  if ( v352 )
    PrivCopyOffloadStatus(3, 0, v352);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v393);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v343);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v382);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  v262 = v376;
  if ( v376 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v262);
  }
  v264 = Str;
  if ( Str == (wchar_t *)v488 )
  {
    v265 = NtCurrentTeb()->StaticUnicodeBuffer;
    v266 = v488;
    v267 = 4LL;
    do
    {
      *(_OWORD *)v265 = *(_OWORD *)v266;
      *((_OWORD *)v265 + 1) = *((_OWORD *)v266 + 1);
      *((_OWORD *)v265 + 2) = *((_OWORD *)v266 + 2);
      *((_OWORD *)v265 + 3) = *((_OWORD *)v266 + 3);
      *((_OWORD *)v265 + 4) = *((_OWORD *)v266 + 4);
      *((_OWORD *)v265 + 5) = *((_OWORD *)v266 + 5);
      *((_OWORD *)v265 + 6) = *((_OWORD *)v266 + 6);
      v265 += 64;
      *((_OWORD *)v265 - 1) = *((_OWORD *)v266 + 7);
      v266 += 128;
      --v267;
    }
    while ( v267 );
    *(_QWORD *)v265 = *(_QWORD *)v266;
    v265[4] = *((_WORD *)v266 + 4);
  }
  RtlDeleteCriticalSection(&CriticalSection);
  if ( v438 )
  {
    Information = 0;
    DesiredAccess = 0;
    v268 = 0LL;
    LastWin32Error = RtlGetLastWin32Error();
    LastNtStatus = RtlGetLastNtStatus();
    if ( v264 )
      v268 = wcsrchr(v264, 0x2Eu);
    if ( !v366 )
    {
      memset_0(v459, 0, 0x218uLL);
      memset_0(v461, 0, 0x218uLL);
      if ( FileHandle != (HANDLE)-1LL )
      {
        NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v461, 0x218u, FileFsAttributeInformation);
        v271 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v452, 0x28u, FileBasicInformation);
        v272 = i;
        if ( v271 >= 0 )
          v272 = v453;
        i = v272;
      }
      if ( v36 && *v36 != (void *)-1LL )
        NtQueryVolumeInformationFile(*v36, &IoStatusBlock, v459, 0x218u, FileFsAttributeInformation);
    }
    if ( (unsigned __int8)IsEfsClientQueryProtectorsPresent() )
    {
      if ( v264 && (v338 & 0x4000) != 0 && !v330 )
        EfsClientGetEncryptedFileVersion(v264, &Information, 0LL);
      if ( SourceString && (i & 0x4000) != 0 && (v322 & 0x10) == 0 )
        EfsClientGetEncryptedFileVersion(SourceString, &DesiredAccess, 0LL);
    }
    if ( (unsigned int)dword_1802B5188 > 5
      && (qword_1802B5198 & 0x400000000000LL) != 0
      && (qword_1802B51A0 & 0x400000000000LL) == qword_1802B51A0 )
    {
      v274 = LastWin32Error;
      if ( v300 )
        v274 = 0;
      v293 = v274;
      v467 = &v293;
      v468 = 4LL;
      if ( v18 )
        v275 = *v18;
      else
        v275 = 0LL;
      v406 = v275;
      v469 = &v406;
      v470 = 8LL;
      v326 = (v338 & 0x4000) != 0;
      v471 = &v326;
      v472 = 1LL;
      v325 = (i & 0x4000) != 0;
      v473 = &v325;
      v474 = 1LL;
      v384 = Information;
      v475 = &v384;
      v476 = 4LL;
      v385 = DesiredAccess;
      v477 = &v385;
      v478 = 4LL;
      tlgCreate1Sz_wchar_t(v479, v460);
      tlgCreate1Sz_wchar_t(v480, v462);
      LODWORD(Buffer) = v330;
      p_Buffer = &Buffer;
      v482 = 4LL;
      LODWORD(v349) = v322;
      v483 = &v349;
      v484 = 4LL;
      v276 = L"NA";
      if ( v268 )
        v276 = v268;
      tlgCreate1Sz_wchar_t(v485, v276);
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1802B5188,
        (unsigned __int8 *)dword_18027D3B5,
        (const GUID *)v437,
        &ActivityId,
        0xDu,
        (PEVENT_DATA_DESCRIPTOR)v466);
    }
    EventActivityIdControl(2u, &ActivityId);
    BaseSetLastNTError(LastNtStatus);
    RtlSetLastWin32Error(LastWin32Error);
  }
  return v300;
}
