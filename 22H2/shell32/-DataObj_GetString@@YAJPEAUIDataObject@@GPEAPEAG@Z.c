/*
 * XREFs of ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1802073D8
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1802072F8 (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18037D998 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801DCB68 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     StringLengthWorkerW @ 0x1802146CC (StringLengthWorkerW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DataObj_GetString(struct IDataObject *a1, __int16 a2, unsigned __int16 **a3)
{
  HRESULT v4; // ebx
  HBITMAP hBitmap; // rdi
  wchar_t *v6; // rsi
  SIZE_T v7; // rax
  const char *v8; // r9
  size_t v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  size_t pcchLength[2]; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM hMem; // [rsp+30h] [rbp-40h] BYREF
  __int16 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  int v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+5Ch] [rbp-14h]
  int v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  memset(&hMem, 0, sizeof(hMem));
  v15 = a2;
  v16 = 0LL;
  v17 = 1;
  v18 = -1;
  v19 = 1;
  v4 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(a1, &v15, &hMem);
  if ( v4 < 0 )
    goto LABEL_19;
  hBitmap = hMem.hBitmap;
  if ( !hMem.hBitmap )
  {
    v4 = -2147221404;
    goto LABEL_19;
  }
  v6 = (wchar_t *)GlobalLock(hMem.hBitmap);
  v7 = GlobalSize(hMem.hBitmap) >> 1;
  v9 = 0LL;
  pcchLength[0] = 0LL;
  if ( v6 && v7 <= 0x7FFFFFFF )
  {
    v4 = StringLengthWorkerW(v6, v7, pcchLength);
    v9 = pcchLength[0];
  }
  else
  {
    v4 = -2147024809;
  }
  if ( v4 < 0 )
    v10 = 0LL;
  else
    v10 = 2 * v9;
  if ( v4 < 0 )
  {
    v11 = 377LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    pcchLength,
    (char *)v6,
    v10 >> 1,
    v8);
  if ( !pcchLength[0] )
  {
    v4 = -2147024882;
    v11 = 380LL;
    goto LABEL_15;
  }
  *a3 = (unsigned __int16 *)pcchLength[0];
  v4 = 0;
LABEL_17:
  if ( hBitmap )
    GlobalUnlock(hBitmap);
LABEL_19:
  ReleaseStgMedium(&hMem);
  return (unsigned int)v4;
}
