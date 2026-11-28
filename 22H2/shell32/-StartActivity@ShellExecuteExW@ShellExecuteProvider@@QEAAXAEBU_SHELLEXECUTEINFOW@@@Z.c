/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x180074218
 * Callers:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800450D0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x180074A30 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180076068 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180121194 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  ULONG fMask; // ecx
  HANDLE hIcon; // rax
  DWORD dwHotKey; // eax
  HKEY hkeyClass; // rdx
  LPCWSTR lpClass; // rdi
  void *lpIDList; // rax
  LPCWSTR lpDirectory; // rsi
  LPCWSTR lpParameters; // r14
  LPCWSTR lpFile; // r15
  LPCWSTR lpVerb; // r12
  __int64 v17; // rax
  ULONGLONG v18; // r10
  __int64 v19; // r8
  const GUID *v20; // r9
  const GUID *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ecx
  REGHANDLE v32; // rcx
  DWORD v33; // [rsp+38h] [rbp-D0h] BYREF
  int nShow; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG v35; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-C4h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v38; // [rsp+50h] [rbp-B8h] BYREF
  HKEY v39; // [rsp+58h] [rbp-B0h] BYREF
  void *v40; // [rsp+60h] [rbp-A8h] BYREF
  HINSTANCE hInstApp; // [rsp+68h] [rbp-A0h] BYREF
  HWND hwnd; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+80h] [rbp-88h]
  void (__stdcall *v45)(PSRWLOCK); // [rsp+88h] [rbp-80h]
  LPCWSTR v46; // [rsp+90h] [rbp-78h]
  LPCWSTR v47; // [rsp+98h] [rbp-70h]
  LPCWSTR v48; // [rsp+A0h] [rbp-68h]
  LPCWSTR v49; // [rsp+A8h] [rbp-60h]
  LPCWSTR v50; // [rsp+B0h] [rbp-58h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *UserData; // [rsp+C8h] [rbp-40h] BYREF
  int v53; // [rsp+D0h] [rbp-38h]
  int v54; // [rsp+D4h] [rbp-34h]
  void *v55; // [rsp+D8h] [rbp-30h]
  int v56; // [rsp+E0h] [rbp-28h]
  int v57; // [rsp+E4h] [rbp-24h]
  __int64 *v58; // [rsp+E8h] [rbp-20h]
  __int64 v59; // [rsp+F0h] [rbp-18h]
  DWORD *p_CurrentThreadId; // [rsp+F8h] [rbp-10h]
  __int64 v61; // [rsp+100h] [rbp-8h]
  ULONG *v62; // [rsp+108h] [rbp+0h]
  __int64 v63; // [rsp+110h] [rbp+8h]
  HWND *p_hwnd; // [rsp+118h] [rbp+10h]
  __int64 v65; // [rsp+120h] [rbp+18h]
  LPCWSTR v66; // [rsp+128h] [rbp+20h]
  int v67; // [rsp+130h] [rbp+28h]
  int v68; // [rsp+134h] [rbp+2Ch]
  LPCWSTR v69; // [rsp+138h] [rbp+30h]
  int v70; // [rsp+140h] [rbp+38h]
  int v71; // [rsp+144h] [rbp+3Ch]
  LPCWSTR v72; // [rsp+148h] [rbp+40h]
  int v73; // [rsp+150h] [rbp+48h]
  int v74; // [rsp+154h] [rbp+4Ch]
  LPCWSTR v75; // [rsp+158h] [rbp+50h]
  int v76; // [rsp+160h] [rbp+58h]
  int v77; // [rsp+164h] [rbp+5Ch]
  int *p_nShow; // [rsp+168h] [rbp+60h]
  __int64 v79; // [rsp+170h] [rbp+68h]
  HINSTANCE *p_hInstApp; // [rsp+178h] [rbp+70h]
  __int64 v81; // [rsp+180h] [rbp+78h]
  void **v82; // [rsp+188h] [rbp+80h]
  __int64 v83; // [rsp+190h] [rbp+88h]
  LPCWSTR v84; // [rsp+198h] [rbp+90h]
  int v85; // [rsp+1A0h] [rbp+98h]
  int v86; // [rsp+1A4h] [rbp+9Ch]
  HKEY *v87; // [rsp+1A8h] [rbp+A0h]
  __int64 v88; // [rsp+1B0h] [rbp+A8h]
  DWORD *v89; // [rsp+1B8h] [rbp+B0h]
  __int64 v90; // [rsp+1C0h] [rbp+B8h]
  HANDLE *v91; // [rsp+1C8h] [rbp+C0h]
  __int64 v92; // [rsp+1D0h] [rbp+C8h]

  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v5,
                       _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8) <= 4u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
  {
    v45 = ReleaseSRWLockExclusive;
    ReleaseSRWLockExclusive(v6);
  }
  v44 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                      v6,
                      _lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v44 > 4u )
  {
    fMask = a2->fMask;
    if ( (fMask & 0x200000) != 0 )
      hIcon = a2->hIcon;
    else
      hIcon = 0LL;
    v38 = hIcon;
    if ( (fMask & 0x20) != 0 )
      dwHotKey = a2->dwHotKey;
    else
      dwHotKey = 0;
    v33 = dwHotKey;
    if ( (fMask & 3) == 3 )
      hkeyClass = a2->hkeyClass;
    else
      hkeyClass = 0LL;
    v39 = hkeyClass;
    if ( (fMask & 1) == 0 || (fMask & 3) == 3 )
      lpClass = 0LL;
    else
      lpClass = a2->lpClass;
    v46 = lpClass;
    if ( (fMask & 0xC) != 0 )
      lpIDList = a2->lpIDList;
    else
      lpIDList = 0LL;
    lpDirectory = a2->lpDirectory;
    lpParameters = a2->lpParameters;
    lpFile = a2->lpFile;
    lpVerb = a2->lpVerb;
    v40 = lpIDList;
    hInstApp = a2->hInstApp;
    nShow = a2->nShow;
    hwnd = a2->hwnd;
    v47 = lpDirectory;
    v48 = lpParameters;
    v49 = lpFile;
    v50 = lpVerb;
    v35 = fMask;
    CurrentThreadId = GetCurrentThreadId();
    v43 = 0LL;
    v17 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v19 = *((_QWORD *)this + 6);
    v20 = (const GUID *)v17;
    v92 = 8LL;
    v90 = 4LL;
    v91 = &v38;
    v88 = 8LL;
    v89 = &v33;
    v21 = (const GUID *)(v19 + 8);
    v87 = &v39;
    v22 = -1LL;
    if ( lpClass )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( lpClass[v23] != (_WORD)v18 );
      v24 = 2 * v23 + 2;
    }
    else
    {
      lpClass = &pszStart;
      v24 = v18 + 2;
    }
    v84 = lpClass;
    v82 = &v40;
    p_hInstApp = &hInstApp;
    p_nShow = &nShow;
    v85 = v24;
    v86 = v18;
    v83 = 8LL;
    v81 = 8LL;
    v79 = 4LL;
    if ( lpDirectory )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( lpDirectory[v25] != (_WORD)v18 );
      v26 = 2 * v25 + 2;
    }
    else
    {
      lpDirectory = &pszStart;
      v26 = v18 + 2;
    }
    v75 = lpDirectory;
    v76 = v26;
    v77 = v18;
    if ( lpParameters )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( lpParameters[v27] != (_WORD)v18 );
      v28 = 2 * v27 + 2;
    }
    else
    {
      lpParameters = &pszStart;
      v28 = v18 + 2;
    }
    v72 = lpParameters;
    v73 = v28;
    v74 = v18;
    if ( lpFile )
    {
      v29 = -1LL;
      do
        ++v29;
      while ( lpFile[v29] != (_WORD)v18 );
      v30 = 2 * v29 + 2;
    }
    else
    {
      lpFile = &pszStart;
      v30 = v18 + 2;
    }
    v69 = lpFile;
    v70 = v30;
    v71 = v18;
    if ( lpVerb )
    {
      do
        ++v22;
      while ( lpVerb[v22] != (_WORD)v18 );
      v31 = 2 * v22 + 2;
    }
    else
    {
      lpVerb = &pszStart;
      v31 = v18 + 2;
    }
    v67 = v31;
    p_hwnd = &hwnd;
    v62 = &v35;
    p_CurrentThreadId = &CurrentThreadId;
    v58 = &v43;
    *(_DWORD *)&EventDescriptor.Level = 260;
    v32 = *(_QWORD *)(v44 + 32);
    UserData = *(unsigned __int16 **)(v44 + 8);
    v66 = lpVerb;
    v68 = v18;
    v65 = 8LL;
    v63 = 4LL;
    v61 = 4LL;
    v59 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = v18;
    v53 = *UserData;
    v55 = &unk_18063938E;
    v54 = v18 + 2;
    v56 = 193;
    v57 = 1;
    LODWORD(SRWLock) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(v32, &EventDescriptor, v21, v20, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
