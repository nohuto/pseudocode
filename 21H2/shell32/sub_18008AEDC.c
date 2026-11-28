/*
 * XREFs of sub_18008AEDC @ 0x18008AEDC
 * Callers:
 *     sub_180006290 @ 0x180006290 (sub_180006290.c)
 *     sub_180015F70 @ 0x180015F70 (sub_180015F70.c)
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     sub_18008055C @ 0x18008055C (sub_18008055C.c)
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_1800DB058 @ 0x1800DB058 (sub_1800DB058.c)
 *     sub_18020DBA4 @ 0x18020DBA4 (sub_18020DBA4.c)
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 *     sub_180278E40 @ 0x180278E40 (sub_180278E40.c)
 *     sub_180279188 @ 0x180279188 (sub_180279188.c)
 *     SHELL32_266 @ 0x18028BF90 (SHELL32_266.c)
 *     SHELL32_186 @ 0x180296EF0 (SHELL32_186.c)
 *     sub_180299BDC @ 0x180299BDC (sub_180299BDC.c)
 *     sub_18031A6F0 @ 0x18031A6F0 (sub_18031A6F0.c)
 *     sub_180360ACC @ 0x180360ACC (sub_180360ACC.c)
 *     sub_180360FF0 @ 0x180360FF0 (sub_180360FF0.c)
 *     sub_180372490 @ 0x180372490 (sub_180372490.c)
 *     sub_180372634 @ 0x180372634 (sub_180372634.c)
 *     sub_18037D6F0 @ 0x18037D6F0 (sub_18037D6F0.c)
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_1803995F4 @ 0x1803995F4 (sub_1803995F4.c)
 *     sub_1803ADFD0 @ 0x1803ADFD0 (sub_1803ADFD0.c)
 *     sub_1803AE05C @ 0x1803AE05C (sub_1803AE05C.c)
 *     sub_1803DDCB0 @ 0x1803DDCB0 (sub_1803DDCB0.c)
 *     sub_1803E55E0 @ 0x1803E55E0 (sub_1803E55E0.c)
 *     sub_1803F2570 @ 0x1803F2570 (sub_1803F2570.c)
 *     sub_18044A6F0 @ 0x18044A6F0 (sub_18044A6F0.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 *     sub_180458D34 @ 0x180458D34 (sub_180458D34.c)
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 *     sub_180494CF8 @ 0x180494CF8 (sub_180494CF8.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 *     sub_1804E26A0 @ 0x1804E26A0 (sub_1804E26A0.c)
 *     sub_1804E345C @ 0x1804E345C (sub_1804E345C.c)
 *     sub_1804EB488 @ 0x1804EB488 (sub_1804EB488.c)
 *     sub_18053B5E0 @ 0x18053B5E0 (sub_18053B5E0.c)
 *     sub_18053CB10 @ 0x18053CB10 (sub_18053CB10.c)
 *     sub_180552D14 @ 0x180552D14 (sub_180552D14.c)
 *     sub_180556700 @ 0x180556700 (sub_180556700.c)
 *     sub_18055B404 @ 0x18055B404 (sub_18055B404.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008AEDC(ITEMIDLIST *Src, unsigned int a2, _WORD *a3, unsigned int a4, int *a5)
{
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // r8
  IShellFolder *v11; // r10
  LPITEMIDLIST ID; // r14
  HRESULT v13; // ebx
  int v14; // r12d
  const ITEMIDLIST *v15; // rax
  ITEMIDLIST *v16; // rdi
  int v17; // eax
  void *ppv; // [rsp+38h] [rbp-170h] BYREF
  _BYTE v21[272]; // [rsp+40h] [rbp-168h] BYREF

  v7 = a2;
  if ( a3 )
    *a3 = 0;
  v9 = sub_18008B750();
  ppv = 0LL;
  v11 = 0LL;
  ID = 0LL;
  v13 = -2147024809;
  v14 = v9;
  if ( Src )
  {
    v15 = (const ITEMIDLIST *)SHELL32_20(Src);
    v16 = (ITEMIDLIST *)v15;
    if ( !v15 )
    {
      v13 = -2147024882;
      goto LABEL_19;
    }
    if ( v15->mkid.cb )
      ILFindLastID(v15)->mkid.cb = 0;
    v13 = SHBindToObject(0LL, v16, 0LL, &stru_18061F0F8, &ppv);
    CoTaskMemFree(v16);
    if ( v13 >= 0 )
      ID = ILFindLastID(Src);
    v11 = (IShellFolder *)ppv;
    v7 = a2;
  }
  if ( v13 >= 0 )
  {
    if ( a3 )
    {
      *a3 = 0;
      v13 = ((__int64 (__fastcall *)(IShellFolder *, LPITEMIDLIST, _QWORD, _BYTE *))v11->lpVtbl->GetDisplayNameOf)(
              v11,
              ID,
              v7,
              v21);
      if ( v13 >= 0 )
        v13 = SHCORE_145(v21, ID, a3, a4);
      v11 = (IShellFolder *)ppv;
    }
    if ( v13 >= 0 && a5 )
    {
      v17 = sub_18008A1F8(v11, ID, v10, *a5);
      v11 = (IShellFolder *)ppv;
      *a5 = v17;
    }
    ((void (__fastcall *)(IShellFolder *))v11->lpVtbl->Release)(v11);
  }
LABEL_19:
  if ( !v14 )
    CoUninitialize();
  return (unsigned int)v13;
}
