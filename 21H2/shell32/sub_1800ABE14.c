/*
 * XREFs of sub_1800ABE14 @ 0x1800ABE14
 * Callers:
 *     sub_18002764C @ 0x18002764C (sub_18002764C.c)
 *     sub_1800AB754 @ 0x1800AB754 (sub_1800AB754.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800FBE10 @ 0x1800FBE10 (sub_1800FBE10.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FEC8C @ 0x1800FEC8C (sub_1800FEC8C.c)
 *     sub_180122920 @ 0x180122920 (sub_180122920.c)
 *     sub_18025D7B0 @ 0x18025D7B0 (sub_18025D7B0.c)
 *     sub_1802994BC @ 0x1802994BC (sub_1802994BC.c)
 *     sub_1802B8200 @ 0x1802B8200 (sub_1802B8200.c)
 *     sub_1802D3AB0 @ 0x1802D3AB0 (sub_1802D3AB0.c)
 *     sub_1802D408C @ 0x1802D408C (sub_1802D408C.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     SHGetDriveMedia @ 0x1802D7C20 (SHGetDriveMedia.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 *     sub_18036B320 @ 0x18036B320 (sub_18036B320.c)
 *     sub_18036F74C @ 0x18036F74C (sub_18036F74C.c)
 *     sub_1803BEA14 @ 0x1803BEA14 (sub_1803BEA14.c)
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1800AC240 @ 0x1800AC240 (sub_1800AC240.c)
 *     sub_1800FD1C4 @ 0x1800FD1C4 (sub_1800FD1C4.c)
 *     sub_180109EA8 @ 0x180109EA8 (sub_180109EA8.c)
 *     sub_18010DD80 @ 0x18010DD80 (sub_18010DD80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803BEACC @ 0x1803BEACC (sub_1803BEACC.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 */

__int64 __fastcall sub_1800ABE14(LPCWSTR pszPath, unsigned int a2, _QWORD *a3)
{
  __int64 v6; // rdi
  unsigned int DriveNumberW; // r14d
  __int64 v8; // rbx
  LPCWSTR v9; // rdx
  WCHAR v10; // cx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  WCHAR sz; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPatha[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)pszPath, &stru_18064BF10, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  *a3 = 0LL;
  v6 = 0LL;
  v20[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW(pszPath);
  if ( DriveNumberW != -1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    InitOnceExecuteOnce((PINIT_ONCE)(v8 + 96), (PINIT_ONCE_FN)sub_18006B010, (PVOID)(v8 + 56), 0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
    {
LABEL_14:
      v11 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
      goto LABEL_15;
    }
    v9 = pszPath;
    if ( !pszPath )
      goto LABEL_20;
    v10 = *pszPath;
    if ( *pszPath == 92 )
    {
      v10 = 92;
      if ( pszPath[1] != 92 || *((_DWORD *)pszPath + 1) != 6029375 )
        goto LABEL_8;
      v9 = pszPath + 4;
      v10 = pszPath[4];
    }
    if ( (unsigned __int16)(v10 - 97) <= 0x19u )
    {
LABEL_9:
      if ( v9[1] == 58 && (!v9[2] || *((_DWORD *)v9 + 1) == 92) )
      {
        sz = v10;
        CharLowerBuffW(&sz, 1u);
        if ( sz )
        {
LABEL_13:
          sub_1800AC0B0(DriveNumberW, v20);
          v6 = v20[0];
          goto LABEL_14;
        }
      }
LABEL_20:
      if ( !(unsigned int)sub_1800AC240(DriveNumberW, v9) )
      {
        memset(pszPatha, 0, 0x208uLL);
        v16 = Global_WindowsStorage_Untyped_MountPoint();
        v17 = sub_18010DD80(v16 + 264, pszPath, a2, pszPatha);
        v6 = v20[0];
        if ( v17 >= 0 && !v20[0] )
        {
          PathCchAddBackslash(pszPatha, 0x104uLL);
          if ( (unsigned int)sub_1800FD1C4(pszPatha) )
          {
            sub_1800AC0B0(DriveNumberW, v20);
          }
          else
          {
            v20[0] = 0LL;
            sub_1803BF028(pszPatha);
          }
          v6 = v20[0];
          if ( v20[0] )
          {
            if ( a2 == 1 )
            {
              v18 = Global_WindowsStorage_Untyped_MountPoint();
              sub_180109EA8(v18 + 264, pszPath, pszPatha, v6);
            }
          }
        }
        goto LABEL_14;
      }
      goto LABEL_13;
    }
LABEL_8:
    if ( (unsigned __int16)(v10 - 65) > 0x19u )
      goto LABEL_20;
    goto LABEL_9;
  }
  sub_1803BEACC(pszPath, v20);
  v6 = v20[0];
LABEL_15:
  v14 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v14 = 0;
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v12, &stru_180649EF0, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  return v14;
}
