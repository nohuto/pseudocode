/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18001A9A0
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x1800C2DD8 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z @ 0x18001AC90 (-RemoveDuplicates@DesktopData@@CAJPEAPEAUIconGridItem@@_K01@Z.c)
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x18001AD20 (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x18001AF08 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001AF74 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180059420 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180059CAC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x1800C742C (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801140E4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114114 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DesktopData::ResolveIconsAgainstCurrentDesktop(DesktopData *a1, __int64 a2, DesktopData *a3)
{
  __int64 v5; // rcx
  DesktopData *v6; // r8
  int IconCount; // ebx
  unsigned __int64 v8; // r15
  struct IconGridItem *v9; // rbx
  unsigned __int64 v10; // r12
  struct IconGridItem *v11; // rdi
  struct IconGridItem **v12; // rax
  int Icons; // eax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rcx
  struct IconGridItem *v16; // rdx
  unsigned __int64 v17; // rcx
  struct IconGridItem *v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-60h]
  struct IconGridItem **pv; // [rsp+50h] [rbp-30h]
  struct IconGridItem **v26; // [rsp+58h] [rbp-28h]
  struct IconGridItem **v27; // [rsp+60h] [rbp-20h]
  struct IconGridItem *v28; // [rsp+68h] [rbp-18h] BYREF
  struct IconGridItem *v29; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  if ( DesktopData::IsLinked(a1) || !*(_QWORD *)(v5 + 48) )
    return 0LL;
  IconCount = DesktopData::GetIconCount(v6, (unsigned __int64 *)&v28);
  if ( IconCount < 0 )
  {
    v21 = 785LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)IconCount,
      v24);
    return (unsigned int)IconCount;
  }
  IconCount = DesktopData::GetIconCount(a1, (unsigned __int64 *)&v29);
  if ( IconCount < 0 )
  {
    v21 = 787LL;
    goto LABEL_27;
  }
  v8 = (unsigned __int64)v28;
  wil::make_unique_nothrow<IconGridItem [0]>(&v28, v28);
  v9 = v28;
  if ( v28 )
  {
    v10 = (unsigned __int64)v29;
    wil::make_unique_nothrow<IconGridItem [0]>(&v29, v29);
    v11 = v29;
    if ( !v29 )
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x318,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        v24);
      goto LABEL_43;
    }
    pv = (struct IconGridItem **)CoTaskMemAlloc(8 * v8);
    v26 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v12 = (struct IconGridItem **)CoTaskMemAlloc(8 * v10);
    v27 = v12;
    if ( pv )
    {
      if ( v26 )
      {
        if ( v12 )
        {
          Icons = DesktopData::GetIcons(a3, v9, v8);
          v14 = Icons;
          if ( Icons < 0 )
          {
            v22 = 809LL;
          }
          else
          {
            Icons = DesktopData::UpdateIconInternals(a1, v9, v8);
            v14 = Icons;
            if ( Icons < 0 )
            {
              v22 = 810LL;
            }
            else
            {
              Icons = DesktopData::GetIcons(a1, v11, v10);
              v14 = Icons;
              if ( Icons < 0 )
              {
                v22 = 812LL;
              }
              else
              {
                v15 = 0LL;
                if ( v8 )
                {
                  v16 = v9;
                  do
                  {
                    pv[v15++] = v16;
                    v16 = (struct IconGridItem *)((char *)v16 + 32);
                  }
                  while ( v15 < v8 );
                }
                v17 = 0LL;
                if ( v10 )
                {
                  v18 = v11;
                  do
                  {
                    v26[v17] = v18;
                    v27[v17++] = v18;
                    v18 = (struct IconGridItem *)((char *)v18 + 32);
                  }
                  while ( v17 < v10 );
                }
                Icons = DesktopData::RemoveDuplicates(pv, v8, v27, v10);
                v14 = Icons;
                if ( Icons < 0 )
                {
                  v22 = 824LL;
                }
                else
                {
                  Icons = DesktopData::RemoveDuplicates(v26, v10, pv, v8);
                  v14 = Icons;
                  if ( Icons < 0 )
                  {
                    v22 = 825LL;
                  }
                  else
                  {
                    Icons = DesktopData::AddUnmappedIcons(a1, v19, pv, v8);
                    v14 = Icons;
                    if ( Icons < 0 )
                    {
                      v22 = 827LL;
                    }
                    else
                    {
                      Icons = DesktopData::DeleteIcons(a1, v27, v10);
                      v14 = Icons;
                      if ( Icons >= 0 )
                      {
                        CoTaskMemFree(pv);
                        CoTaskMemFree(v26);
                        CoTaskMemFree(v27);
                        `eh vector destructor iterator'(
                          v11,
                          0x20uLL,
                          *((_QWORD *)v11 - 1),
                          (void (*)(void *))IconGridItem::~IconGridItem);
                        operator delete[](
                          (char *)v11 - 8,
                          (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
                        `eh vector destructor iterator'(
                          v9,
                          0x20uLL,
                          *((_QWORD *)v9 - 1),
                          (void (*)(void *))IconGridItem::~IconGridItem);
                        operator delete[](
                          (char *)v9 - 8,
                          (const struct std::nothrow_t *)(32LL * *((_QWORD *)v9 - 1) + 8));
                        return 0LL;
                      }
                      v22 = 828LL;
                    }
                  }
                }
              }
            }
          }
          v23 = (unsigned int)Icons;
          goto LABEL_42;
        }
        v22 = 807LL;
      }
      else
      {
        v22 = 806LL;
      }
    }
    else
    {
      v22 = 805LL;
    }
    v14 = -2147024882;
    v23 = 2147942414LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v23,
      v24);
    CoTaskMemFree(pv);
    CoTaskMemFree(v26);
    CoTaskMemFree(v27);
LABEL_43:
    if ( v11 )
    {
      `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
      operator delete[]((char *)v11 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v11 - 1) + 8));
    }
    goto LABEL_45;
  }
  v14 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x316,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL,
    v24);
LABEL_45:
  if ( v9 )
  {
    `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete[]((char *)v9 - 8, (const struct std::nothrow_t *)(32LL * *((_QWORD *)v9 - 1) + 8));
  }
  return v14;
}
