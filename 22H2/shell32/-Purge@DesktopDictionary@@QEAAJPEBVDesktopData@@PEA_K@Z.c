/*
 * XREFs of ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800583F8
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180037B0C (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800BC980 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x1800C2D0C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?UnLink@DesktopData@@AEAAJXZ @ 0x180027D54 (-UnLink@DesktopData@@AEAAJXZ.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x1800585EC (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180059270 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180059318 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180059694 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005A368 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDictionary::Purge(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        unsigned __int64 *a3)
{
  bool v5; // al
  LPVOID *DesktopKey; // rax
  char v7; // bl
  unsigned __int16 *v8; // r14
  unsigned __int64 v9; // r15
  int Desktop; // eax
  int v11; // ebx
  DesktopData *v12; // rsi
  const unsigned __int16 *v13; // rdx
  int v14; // eax
  int v15; // eax
  int DesktopIndex; // eax
  __int64 v18; // rdx
  DesktopData *v19; // r13
  int ShouldSerialize; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-60h]
  bool v26; // [rsp+30h] [rbp-50h] BYREF
  bool v27; // [rsp+31h] [rbp-4Fh] BYREF
  bool v28; // [rsp+32h] [rbp-4Eh] BYREF
  bool v29; // [rsp+33h] [rbp-4Dh] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v32; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v33; // [rsp+50h] [rbp-30h] BYREF
  DesktopData *v34; // [rsp+58h] [rbp-28h] BYREF
  struct DesktopData *v35; // [rsp+60h] [rbp-20h]
  unsigned __int16 *v36; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v35 = a2;
  LODWORD(v30) = 0;
  if ( !a2 || (v5 = 1, !a3) )
    v5 = 0;
  v26 = v5;
  v30 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( v5 )
  {
    DesktopKey = (LPVOID *)DesktopData::GetDesktopKey(a2, &v32);
    v7 = 1;
    v8 = (unsigned __int16 *)*DesktopKey;
  }
  else
  {
    DesktopKey = &pv;
    v7 = 2;
    v8 = 0LL;
  }
  v36 = v8;
  *DesktopKey = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( (v7 & 1) != 0 && v32 )
    CoTaskMemFree(v32);
  do
  {
    v27 = 0;
    v9 = 0LL;
    if ( !*((_QWORD *)this + 9) )
    {
LABEL_17:
      v11 = 0;
      goto LABEL_18;
    }
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v9, (struct DesktopData **)&pv);
      v11 = Desktop;
      if ( Desktop < 0 )
        break;
      v27 = 0;
      v12 = (DesktopData *)pv;
      v13 = (const unsigned __int16 *)*((_QWORD *)pv + 3);
      if ( !v13 )
        goto LABEL_14;
      v28 = 0;
      DesktopIndex = DesktopDictionary::FindDesktopIndex(this, v13, (const struct DesktopData *)pv, &v33, &v28);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v18 = 680LL;
        goto LABEL_37;
      }
      if ( !v28 )
        goto LABEL_45;
      DesktopIndex = DesktopDictionary::GetDesktop(this, v33, &v34);
      v11 = DesktopIndex;
      if ( DesktopIndex < 0 )
      {
        v18 = 684LL;
        goto LABEL_37;
      }
      v19 = v34;
      ShouldSerialize = DesktopData::ShouldSerialize(v34, &v29);
      v11 = ShouldSerialize;
      if ( ShouldSerialize >= 0 )
      {
        if ( v29 )
        {
          *((_QWORD *)v12 + 12) = v19;
LABEL_14:
          v11 = 0;
          goto LABEL_15;
        }
LABEL_45:
        OutputDebugStringW(L"DesktopData::ResolveLink removed an orphaned link");
        DesktopIndex = DesktopData::UnLink(v12);
        v11 = DesktopIndex;
        if ( DesktopIndex >= 0 )
        {
          v27 = 1;
          goto LABEL_14;
        }
        v18 = 710LL;
LABEL_37:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)DesktopIndex,
          v25);
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize,
        v25);
LABEL_15:
      if ( v11 < 0 )
      {
        v21 = (unsigned int)v11;
        v22 = 486LL;
        goto LABEL_49;
      }
      if ( ++v9 >= *((_QWORD *)this + 9) )
        goto LABEL_17;
    }
    v21 = (unsigned int)Desktop;
    v22 = 485LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v21,
      v25);
LABEL_18:
    if ( v11 < 0 )
    {
      v24 = 275LL;
LABEL_54:
      v23 = (unsigned int)v11;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)v23,
        v25);
      goto LABEL_27;
    }
    v14 = DesktopDictionary::RemoveInMemoryDesktop(this, v35, &v27);
    v11 = v14;
    if ( v14 < 0 )
    {
      v23 = (unsigned int)v14;
      v24 = 276LL;
      goto LABEL_55;
    }
  }
  while ( v27 );
  if ( !v26 )
    goto LABEL_26;
  v26 = 0;
  v15 = DesktopDictionary::FindDesktopIndex(this, v8, 0LL, &v30, &v26);
  v11 = v15;
  if ( v15 < 0 )
  {
    v23 = (unsigned int)v15;
    v24 = 283LL;
    goto LABEL_55;
  }
  if ( !v26 )
  {
    OutputDebugStringW(L"Purge totally lost track of the current desktop");
    v11 = -2147467259;
    v24 = 287LL;
    goto LABEL_54;
  }
  if ( a3 )
    *a3 = v30;
LABEL_26:
  v11 = 0;
LABEL_27:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v11;
}
