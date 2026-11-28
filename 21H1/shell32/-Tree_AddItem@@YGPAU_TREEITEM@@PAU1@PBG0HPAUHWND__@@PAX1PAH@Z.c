/*
 * XREFs of ?Tree_AddItem@@YGPAU_TREEITEM@@PAU1@PBG0HPAUHWND__@@PAX1PAH@Z @ 0x69B9C8FB
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

struct _TREEITEM *__userpurge Tree_AddItem@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct _TREEITEM *a3,
        const unsigned __int16 *a4,
        struct _TREEITEM *hWnd,
        int a6,
        HWND a7,
        _DWORD *a8,
        const unsigned __int16 *a9,
        int *a10)
{
  struct _TREEITEM *result; // eax
  int i; // eax
  int v13; // esi
  int v14; // eax
  HANDLE ProcessHeap; // eax
  _DWORD *v16; // edi
  void **v17; // esi
  char *v18; // edx
  HWND v19; // eax
  void *v20; // ecx
  WPARAM v21; // [esp-8h] [ebp-1178h]
  __int128 v22; // [esp-8h] [ebp-1178h]
  WPARAM v23; // [esp-8h] [ebp-1178h]
  unsigned int v24; // [esp+0h] [ebp-1170h]
  LPARAM v25; // [esp+0h] [ebp-1170h]
  LPARAM v26; // [esp+0h] [ebp-1170h]
  const unsigned __int16 *v27; // [esp+4h] [ebp-116Ch]
  _BYTE v28[12]; // [esp+Ch] [ebp-1164h] BYREF
  _DWORD *v29; // [esp+18h] [ebp-1158h]
  int v30; // [esp+1Ch] [ebp-1154h]
  struct _TREEITEM *v31; // [esp+20h] [ebp-1150h]
  void (__stdcall *v32)(LPVOID); // [esp+24h] [ebp-114Ch] BYREF
  _DWORD v33[2]; // [esp+28h] [ebp-1148h] BYREF
  _BYTE v34[40]; // [esp+30h] [ebp-1140h] BYREF
  _DWORD v35[10]; // [esp+74h] [ebp-10FCh] BYREF
  HWND v36; // [esp+9Ch] [ebp-10D4h] BYREF
  WCHAR psz2[2084]; // [esp+A0h] [ebp-10D0h] BYREF
  char v38; // [esp+10E8h] [ebp-88h] BYREF

  v31 = a3;
  v30 = a2;
  v36 = a7;
  v29 = a8;
  if ( StringCchCopyW(2084, (char *)psz2, a1, v24, v27) < 0 )
    return 0;
  v35[0] = 17;
  HIDWORD(v21) = a2;
  v35[4] = &v38;
  v35[5] = 64;
  LODWORD(v21) = 4;
  for ( i = SendMessageW((HWND)hWnd, 0x110Au, v21, v25); ; i = SendMessageW((HWND)hWnd, 0x110Au, v23, v26) )
  {
    v13 = i;
    if ( !i )
      break;
    v35[1] = i;
    DWORD1(v22) = v35;
    LODWORD(v22) = 0;
    if ( (unsigned int)SendMessageW((HWND)hWnd, 0x113Eu, v22, *((LPARAM *)&v22 + 1)) && !StrCmpW((PCWSTR)v35[4], psz2) )
    {
      *a8 = 1;
      return (struct _TREEITEM *)v13;
    }
    HIDWORD(v23) = v13;
    LODWORD(v23) = 1;
  }
  v35[6] = a4;
  v35[7] = a4;
  v35[0] = 39;
  v35[4] = psz2;
  v14 = lstrlenW(psz2);
  DWORD1(v22) = 16;
  v35[5] = v14;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)((char *)&v22 + 4));
  if ( !v16 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v28);
    _CxxThrowException(v20, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v17 = (void **)(v16 + 3);
  v18 = (char *)v36;
  v16[3] = 0;
  v16[1] = 0;
  v16[2] = 0;
  *v16 = a6;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v36,
    v18,
    0xFFFFFFFF);
  if ( v17 == (void **)&v36 )
  {
    v19 = v36;
  }
  else
  {
    if ( *v17 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v17);
    *v17 = v36;
    v19 = 0;
  }
  if ( v19 )
  {
    v36 = v19;
    v32 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v36);
  }
  v35[9] = v16;
  qmemcpy(v34, v35, sizeof(v34));
  v33[1] = v31;
  v33[0] = v30;
  DWORD1(v22) = v33;
  LODWORD(v22) = 0;
  result = (struct _TREEITEM *)SendMessageW((HWND)hWnd, 0x1132u, v22, *((LPARAM *)&v22 + 1));
  *v29 = 0;
  return result;
}
