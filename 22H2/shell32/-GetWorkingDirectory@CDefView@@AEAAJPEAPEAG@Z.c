/*
 * XREFs of ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z @ 0x18020B1B0
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021D9C0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18021DBC8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetWorkingDirectory(CDefView *this, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  unsigned __int16 *v8; // rax
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-258h]
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a2 = 0LL;
  pv[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    pv,
    0LL);
  v5 = *((_QWORD *)this + 105);
  v6 = -2147467263;
  if ( v5 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, 109LL, 0LL, pv);
  else
    v7 = -2147467263;
  if ( v7 < 0 )
  {
    v10 = *((_QWORD *)this + 105);
    if ( v10 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v10 + 24LL))(
             v10,
             33LL,
             260LL,
             v16);
    if ( v6 >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v16[v11] );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v10, v4, v16, v11, v14, a2);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v9 = pv[0];
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96E,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v12);
    }
    v9 = pv[0];
    goto LABEL_16;
  }
  v8 = (unsigned __int16 *)pv[0];
  v9 = 0LL;
  pv[0] = 0LL;
  *a2 = (char *)v8;
LABEL_15:
  v6 = 0;
LABEL_16:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v6;
}
