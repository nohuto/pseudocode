/*
 * XREFs of ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAW4AssignedAccessType@245@@Z @ 0x101C83F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPA_N@Z @ 0x1010BD2D (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJPAW4AssignedAccessType@245@@Z @ 0x101C84CF (-GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal.c)
 */

void *__stdcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessType(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // ecx
  char **v3; // edx
  void (__stdcall **v4)(PSRWLOCK); // ecx
  int v5; // ebx
  void *v6; // eax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v7; // ecx
  void *v8; // edi
  void *AssignedAccessTypeFromController; // eax
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  void (__stdcall *v14)(PSRWLOCK); // [esp+Ch] [ebp-20h] BYREF
  char *v15; // [esp+10h] [ebp-1Ch] BYREF
  void (__stdcall *v16)(PSRWLOCK); // [esp+14h] [ebp-18h] BYREF
  char *v17; // [esp+18h] [ebp-14h] BYREF
  void (__stdcall *v18)(PSRWLOCK); // [esp+1Ch] [ebp-10h] BYREF
  char *v19; // [esp+20h] [ebp-Ch] BYREF
  int v20; // [esp+24h] [ebp-8h] BYREF
  bool v21; // [esp+2Bh] [ebp-1h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)*((_DWORD *)this + 5);
  if ( v2 != (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)-1 )
  {
    *(_DWORD *)a2 = v2;
    if ( this != (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)-16 )
    {
      v3 = &v19;
      v19 = (char *)this + 16;
      v4 = &v18;
      v18 = ReleaseSRWLockShared;
LABEL_15:
      wistd::invoke<int (__stdcall *)(void *),void * &>(v4, v3);
      return 0;
    }
    return 0;
  }
  if ( this != (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)-16 )
  {
    v17 = (char *)this + 16;
    v16 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  v5 = 0;
  v20 = 0;
  v21 = 0;
  v6 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(v2, &v21);
  v8 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      112,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      v6,
      v11,
      v12,
      v13);
    return v8;
  }
  if ( v21 )
  {
    AssignedAccessTypeFromController = (void *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessTypeFromController(
                                                 v7,
                                                 (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v20);
    v8 = AssignedAccessTypeFromController;
    if ( (int)AssignedAccessTypeFromController < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        115,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        AssignedAccessTypeFromController,
        v11,
        v12,
        v13);
      return v8;
    }
    v5 = v20;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  *((_DWORD *)this + 5) = v5;
  *(_DWORD *)a2 = v5;
  if ( this != (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)-16 )
  {
    v3 = &v15;
    v15 = (char *)this + 16;
    v4 = &v14;
    v14 = ReleaseSRWLockExclusive;
    goto LABEL_15;
  }
  return 0;
}
