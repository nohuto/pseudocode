/*
 * XREFs of ?AppendToProgIdArray@StateRepoHelpers@@YAJPEAU?$IVectorView@UAppUriHandlerRegistrationInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@AEAVCProgidArray@@@Z @ 0x1802468C4
 * Callers:
 *     ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180246A50 (-EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180068710 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800C716C (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateRepoHelpers::AppendToProgIdArray(__int64 *a1, CProgidArray *a2)
{
  __int64 v2; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // ebx
  int inited; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+28h] [rbp-30h]
  unsigned int v14; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a1;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v2 + 56))(a1, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( v14 )
    {
      v8 = 0;
      while ( 1 )
      {
        inited = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _BYTE *))(*a1 + 48))(a1, v8, v12);
        if ( inited < 0 )
          break;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( v8 )
        {
          CProgidArray::FindOrAdd(a2, StringRawBuffer);
        }
        else
        {
          inited = CProgidArray::InitUrlAssoc(a2, StringRawBuffer);
          if ( inited < 0 )
          {
            v11 = 53LL;
            goto LABEL_13;
          }
        }
        if ( ++v8 >= v14 )
          return 0LL;
      }
      v11 = 50LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
