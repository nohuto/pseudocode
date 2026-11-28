/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x18005A450
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x180054AA0 (--$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18005BC2C (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // r9
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GridWorkspaceWorker::ToString(this, &pv);
  if ( pv )
  {
    v7 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 2), a3, (__int64)a2, v6, (__int64)pv);
    v8 = v7;
    if ( v7 < 0 )
    {
      v12 = (unsigned int)v7;
      v11 = 10LL;
      goto LABEL_13;
    }
    v14 = *((_DWORD *)this + 8);
    if ( a2
      && (v9 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(
                 a2,
                 &v14,
                 4LL,
                 v16),
          v8 = v9,
          v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)(unsigned int)v9,
        v13);
    }
    else
    {
      v8 = 0;
    }
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v11 = 11LL;
  }
  else
  {
    v8 = -2147024882;
    v11 = 9LL;
  }
  v12 = (unsigned int)v8;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
    (const char *)v12,
    v13);
LABEL_8:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v8;
}
