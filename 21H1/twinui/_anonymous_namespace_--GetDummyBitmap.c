/*
 * XREFs of _anonymous_namespace_::GetDummyBitmap @ 0x102E1652
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1?DeleteObject@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHBITMAP__@@@Z @ 0x1023BD1F (-close_reset@-$resource_policy@PAUHBITMAP__@@P6GHPAX@Z$1-DeleteObject@@YGH0@ZU-$integral_constan.c)
 */

int __userpurge anonymous_namespace_::GetDummyBitmap@<eax>(void **a1@<ecx>, void *a2@<esi>, int a3)
{
  int LastError; // ebx
  HDC CompatibleDC; // edi
  HBITMAP v5; // esi
  _DWORD *v6; // eax
  unsigned int v9; // [esp+0h] [ebp-54h]
  const char *v10; // [esp+4h] [ebp-50h]
  int v11; // [esp+8h] [ebp-4Ch] BYREF
  BOOL (__stdcall *v12)(HDC); // [esp+Ch] [ebp-48h] BYREF
  HDC v13; // [esp+10h] [ebp-44h] BYREF
  BOOL (__stdcall *v14)(HGDIOBJ); // [esp+14h] [ebp-40h] BYREF
  HDC v15; // [esp+18h] [ebp-3Ch]
  void *ppvBits; // [esp+1Ch] [ebp-38h] BYREF
  void **v17; // [esp+20h] [ebp-34h] BYREF
  BITMAPINFO pbmi; // [esp+24h] [ebp-30h] BYREF
  int retaddr; // [esp+58h] [ebp+4h]

  pbmi.bmiHeader.biHeight = -1;
  LastError = 0;
  v17 = a1;
  memset(&pbmi.bmiHeader.biCompression, 0, 24);
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biPlanes = 1;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biBitCount = 32;
  CompatibleDC = CreateCompatibleDC(0);
  v15 = CompatibleDC;
  if ( CompatibleDC )
  {
    ppvBits = 0;
    v5 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0, 0);
    if ( v5 )
    {
      *(_DWORD *)ppvBits = 0;
      v6 = v17;
      if ( v17 != (void **)&v11 )
      {
        if ( *v17 )
        {
          wil::details::resource_policy<HBITMAP__ *,int (__stdcall *)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned int,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>::close_reset(*v17);
          v6 = v17;
        }
        *v6 = v5;
        v5 = 0;
      }
      if ( v5 )
      {
        v17 = (void **)v5;
        v14 = DeleteObject;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v17);
      }
    }
    else
    {
      CompatibleDC = v15;
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    a2,
                    v9,
                    v10);
    }
    v13 = CompatibleDC;
    v12 = DeleteDC;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      1443,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8007000E,
      v9,
      v10,
      v11);
  }
  return LastError;
}
