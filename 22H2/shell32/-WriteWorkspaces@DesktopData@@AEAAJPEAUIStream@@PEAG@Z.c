/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180058158
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800544C0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180037DE4 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int PtrAt; // ebx
  unsigned __int64 v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, struct IStream *, unsigned __int16 *); // rcx
  __int64 v10; // rdx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rax
  unsigned __int16 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // r9
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  unsigned __int16 *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // r9
  unsigned __int16 v30; // ax
  unsigned __int16 *v31; // rax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdi
  int v36; // eax
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned __int16 *v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // rax
  unsigned __int16 *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  char *v46; // r9
  unsigned __int16 v47; // ax
  unsigned __int16 *v48; // rax
  __int64 v49; // rdx
  unsigned __int16 *v50; // rax
  unsigned int v51; // ecx
  __int64 v52; // rax
  unsigned __int16 *v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  char *v56; // r9
  unsigned __int16 v57; // ax
  unsigned __int16 *v58; // rax
  int v59; // [rsp+20h] [rbp-E0h]
  int v60; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v62[256]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v61 = *((_QWORD *)this + 6);
  if ( a2
    && (v6 = ((__int64 (__fastcall *)(struct IStream *, __int64 *, __int64, int *))a2->lpVtbl->Write)(
               a2,
               &v61,
               8LL,
               &v60),
        PtrAt = v6,
        v6 < 0) )
  {
    v32 = (unsigned int)v6;
    v33 = 17LL;
  }
  else
  {
    if ( !a3 )
    {
LABEL_4:
      PtrAt = 0;
      goto LABEL_5;
    }
    PtrAt = StringCchPrintfW(v62, 0x100uLL, L"    Workspace Count: %d");
    if ( PtrAt == -2147024774 )
      PtrAt = 0;
    if ( PtrAt < 0 )
    {
      v32 = (unsigned int)PtrAt;
      v33 = 47LL;
    }
    else
    {
      v12 = 64000LL;
      v13 = a3;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = v12 == 0 ? 0x80070057 : 0;
      if ( v12 )
        v15 = 64000 - v12;
      else
        v15 = 0LL;
      if ( v12 )
      {
        v16 = &a3[v15];
        v17 = 64000 - v15;
        if ( v15 != 64000 )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)v62 - (char *)v16);
          do
          {
            if ( !v18 )
              break;
            v20 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v16 = v20;
            --v18;
            ++v16;
            --v17;
          }
          while ( v17 );
        }
        v21 = v16 - 1;
        if ( v17 )
          v21 = v16;
        v14 = v17 == 0 ? 0x8007007A : 0;
        *v21 = 0;
      }
      PtrAt = 0;
      if ( v14 != -2147024774 )
        PtrAt = v14;
      if ( PtrAt < 0 )
      {
        v32 = (unsigned int)PtrAt;
        v33 = 49LL;
      }
      else
      {
        v22 = 64000LL;
        v23 = a3;
        do
        {
          if ( !*v23 )
            break;
          ++v23;
          --v22;
        }
        while ( v22 );
        v24 = v22 == 0 ? 0x80070057 : 0;
        if ( v22 )
          v25 = 64000 - v22;
        else
          v25 = 0LL;
        if ( v22 )
        {
          v26 = &a3[v25];
          v27 = 64000 - v25;
          if ( v25 != 64000 )
          {
            v28 = 2147483646LL;
            v29 = (char *)((char *)L"\r\n" - (char *)v26);
            do
            {
              if ( !v28 )
                break;
              v30 = *(unsigned __int16 *)((char *)v26 + (_QWORD)v29);
              if ( !v30 )
                break;
              *v26 = v30;
              --v28;
              ++v26;
              --v27;
            }
            while ( v27 );
          }
          v31 = v26 - 1;
          if ( v27 )
            v31 = v26;
          v24 = v27 == 0 ? 0x8007007A : 0;
          *v31 = 0;
        }
        PtrAt = 0;
        if ( v24 != -2147024774 )
          PtrAt = v24;
        if ( PtrAt >= 0 )
          goto LABEL_4;
        v32 = (unsigned int)PtrAt;
        v33 = 50LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)v32,
    v59);
LABEL_5:
  if ( PtrAt < 0 )
  {
    v34 = 1005LL;
    goto LABEL_58;
  }
  v8 = 0LL;
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_10:
    if ( !DesktopData::IsLinked(this) )
      return 0LL;
    v35 = 0LL;
    if ( !v10 )
      return 0LL;
    while ( 1 )
    {
      v60 = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v35);
      if ( a2 )
      {
        v36 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, __int64 *))a2->lpVtbl->Write)(
                a2,
                &v60,
                4LL,
                &v61);
        PtrAt = v36;
        if ( v36 < 0 )
          break;
      }
      if ( a3 )
      {
        PtrAt = StringCchPrintfW(v62, 0x100uLL, L"    Source Link Index: %d");
        if ( PtrAt == -2147024774 )
          PtrAt = 0;
        if ( PtrAt < 0 )
        {
          v37 = (unsigned int)PtrAt;
          v38 = 47LL;
          goto LABEL_66;
        }
        v39 = 64000LL;
        v40 = a3;
        do
        {
          if ( !*v40 )
            break;
          ++v40;
          --v39;
        }
        while ( v39 );
        v41 = v39 == 0 ? 0x80070057 : 0;
        if ( v39 )
          v42 = 64000 - v39;
        else
          v42 = 0LL;
        if ( v39 )
        {
          v43 = &a3[v42];
          v44 = 64000 - v42;
          if ( v42 != 64000 )
          {
            v45 = 2147483646LL;
            v46 = (char *)((char *)v62 - (char *)v43);
            do
            {
              if ( !v45 )
                break;
              v47 = *(unsigned __int16 *)((char *)v43 + (_QWORD)v46);
              if ( !v47 )
                break;
              *v43 = v47;
              --v45;
              ++v43;
              --v44;
            }
            while ( v44 );
          }
          v48 = v43 - 1;
          if ( v44 )
            v48 = v43;
          v41 = v44 == 0 ? 0x8007007A : 0;
          *v48 = 0;
        }
        PtrAt = 0;
        if ( v41 != -2147024774 )
          PtrAt = v41;
        if ( PtrAt < 0 )
        {
          v37 = (unsigned int)PtrAt;
          v38 = 49LL;
          goto LABEL_66;
        }
        v49 = 64000LL;
        v50 = a3;
        do
        {
          if ( !*v50 )
            break;
          ++v50;
          --v49;
        }
        while ( v49 );
        v51 = v49 == 0 ? 0x80070057 : 0;
        if ( v49 )
          v52 = 64000 - v49;
        else
          v52 = 0LL;
        if ( v49 )
        {
          v53 = &a3[v52];
          v54 = 64000 - v52;
          if ( v52 != 64000 )
          {
            v55 = 2147483646LL;
            v56 = (char *)((char *)L"\r\n" - (char *)v53);
            do
            {
              if ( !v55 )
                break;
              v57 = *(unsigned __int16 *)((char *)v53 + (_QWORD)v56);
              if ( !v57 )
                break;
              *v53 = v57;
              --v55;
              ++v53;
              --v54;
            }
            while ( v54 );
          }
          v58 = v53 - 1;
          if ( v54 )
            v58 = v53;
          v51 = v54 == 0 ? 0x8007007A : 0;
          *v58 = 0;
        }
        PtrAt = 0;
        if ( v51 != -2147024774 )
          PtrAt = v51;
        if ( PtrAt < 0 )
        {
          v37 = (unsigned int)PtrAt;
          v38 = 50LL;
          goto LABEL_66;
        }
      }
      PtrAt = 0;
LABEL_110:
      if ( PtrAt < 0 )
      {
        v34 = 1019LL;
        goto LABEL_58;
      }
      if ( (unsigned __int64)++v35 >= *((_QWORD *)this + 6) )
        return 0LL;
    }
    v37 = (unsigned int)v36;
    v38 = 17LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v38,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v37,
      v59);
    goto LABEL_110;
  }
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v8, &v61);
    if ( PtrAt < 0 )
      break;
    v9 = (__int64 (__fastcall ***)(_QWORD, struct IStream *, unsigned __int16 *))v61;
    *(_QWORD *)(v61 + 16) = *((_QWORD *)this + 2);
    PtrAt = (**v9)(v9, a2, a3);
    if ( PtrAt < 0 )
    {
      v34 = 1013LL;
      goto LABEL_58;
    }
    if ( ++v8 >= *((_QWORD *)this + 6) )
      goto LABEL_10;
  }
  v34 = 1009LL;
LABEL_58:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)PtrAt,
    v59);
  return (unsigned int)PtrAt;
}
