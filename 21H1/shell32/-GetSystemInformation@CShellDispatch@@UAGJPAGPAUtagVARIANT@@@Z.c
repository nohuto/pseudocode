/*
 * XREFs of ?GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YGHXZ @ 0x698A8AA6 (-IsOS_OS_DOMAINMEMBER@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IsOS_OS_PERSONAL@@YGHXZ @ 0x69CCA1D6 (-IsOS_OS_PERSONAL@@YGHXZ.c)
 *     ?IsOS_OS_PROFESSIONAL@@YGHXZ @ 0x69CCA22B (-IsOS_OS_PROFESSIONAL@@YGHXZ.c)
 */

int __userpurge CShellDispatch::GetSystemInformation@<eax>(
        int a1@<ebx>,
        CShellDispatch *this,
        LPCWSTR pszStr1,
        struct tagVARIANT *a4)
{
  int v5; // edi
  int v6; // eax
  UINT DoubleClickTime; // eax
  DOUBLE ullTotalPhys; // st7
  int v9; // eax
  size_t v10; // [esp-8h] [ebp-5Ch]
  _MEMORYSTATUSEX Buffer; // [esp+8h] [ebp-4Ch] BYREF
  DWORD v12; // [esp+48h] [ebp-Ch] BYREF
  UINT pvData; // [esp+4Ch] [ebp-8h] BYREF

  if ( !a4 )
    return -2147024809;
  HIDWORD(v10) = a1;
  if ( !*((_DWORD *)this + 2) )
  {
    if ( !StrCmpICW(pszStr1, L"DirectoryServiceAvailable") )
    {
      a4->vt = 11;
      v6 = -(GetEnvironmentVariableW(L"USERDNSDOMAIN", 0, 0) != 0);
LABEL_26:
      a4->iVal = v6;
      return 0;
    }
    if ( StrCmpICW(pszStr1, L"DoubleClickTime") )
    {
      if ( StrCmpICW(pszStr1, L"ProcessorLevel") )
      {
        if ( StrCmpICW(pszStr1, L"ProcessorSpeed") )
        {
          if ( StrCmpICW(pszStr1, L"ProcessorArchitecture") )
          {
            if ( StrCmpICW(pszStr1, L"PhysicalMemoryInstalled") )
            {
              if ( StrCmpICW(pszStr1, L"IsOS_Professional") )
              {
                if ( StrCmpICW(pszStr1, L"IsOS_Personal") )
                {
                  if ( StrCmpICW(pszStr1, L"IsOS_DomainMember") )
                    return -2147024809;
                  a4->vt = 11;
                  v9 = IsOS_OS_DOMAINMEMBER();
                }
                else
                {
                  a4->vt = 11;
                  v9 = IsOS_OS_PERSONAL();
                }
              }
              else
              {
                a4->vt = 11;
                v9 = IsOS_OS_PROFESSIONAL();
              }
              v6 = -(v9 != 0);
              goto LABEL_26;
            }
            LODWORD(v10) = 64;
            memset(&Buffer, 0, v10);
            Buffer.dwLength = 64;
            GlobalMemoryStatusEx(&Buffer);
            ullTotalPhys = (double)(__int64)Buffer.ullTotalPhys;
            a4->vt = 5;
            a4->dblVal = ullTotalPhys;
            return 0;
          }
          GetSystemInfo((LPSYSTEM_INFO)((char *)&Buffer.ullTotalPageFile + 4));
          a4->vt = 3;
          DoubleClickTime = WORD2(Buffer.ullTotalPageFile);
        }
        else
        {
          pvData = 0;
          v12 = 4;
          v5 = -2147467259;
          if ( SHGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Hardware\\Description\\System\\CentralProcessor\\0",
                 L"~Mhz",
                 0,
                 &pvData,
                 &v12) )
          {
            return v5;
          }
          a4->vt = 3;
          DoubleClickTime = pvData;
        }
      }
      else
      {
        GetSystemInfo((LPSYSTEM_INFO)((char *)&Buffer.ullTotalPageFile + 4));
        a4->vt = 3;
        DoubleClickTime = WORD2(Buffer.ullAvailExtendedVirtual);
      }
    }
    else
    {
      a4->vt = 19;
      DoubleClickTime = GetDoubleClickTime();
    }
    a4->lVal = DoubleClickTime;
    return 0;
  }
  return -2147024891;
}
