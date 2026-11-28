/*
 * XREFs of ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180059F90
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180059AE8 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180059F2C (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1805A51D0 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopDictionary::Validate(
        DesktopDictionary *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rcx
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r13
  __int64 v18; // r15
  DesktopData *v19; // r14
  unsigned __int64 v20; // r12
  int Workspace; // eax
  int v22; // eax
  int v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  int v28; // [rsp+20h] [rbp-88h]
  int v29; // [rsp+20h] [rbp-88h]
  int v30; // [rsp+20h] [rbp-88h]
  __int64 v33; // [rsp+40h] [rbp-68h]
  struct WorkspaceData *v34; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a4 = 1;
  v5 = *((_QWORD *)this + 9);
  if ( !v5 )
  {
LABEL_21:
    v12 = 0;
    goto LABEL_22;
  }
  if ( v5 > 0x100 )
  {
    v24 = FailValidation(L"DesktopDictionary has too many entries in m_desktops", a2, a3, a4);
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 53LL;
      goto LABEL_36;
    }
  }
  else
  {
    v9 = 0LL;
    *((_BYTE *)this + 33) = 0;
    if ( *((_QWORD *)this + 9) )
    {
      do
      {
        v10 = *(_QWORD **)(*((_QWORD *)this + 8) + 8 * v9);
        v10[2] = this;
        v11 = (*(__int64 (__fastcall **)(_QWORD *, unsigned __int16 *, unsigned __int64, bool *))(*v10 + 16LL))(
                v10,
                a2,
                a3,
                a4);
        v12 = v11;
        if ( v11 < 0 )
        {
          v25 = (unsigned int)v11;
          v26 = 66LL;
          goto LABEL_36;
        }
        if ( !*a4 )
          goto LABEL_21;
        ++v9;
      }
      while ( v9 < *((_QWORD *)this + 9) );
      v13 = DesktopDictionary::WriteIconNameTable(this, 0LL, 0LL);
      v12 = v13;
      if ( v13 < 0 )
      {
        v25 = (unsigned int)v13;
        v26 = 76LL;
        goto LABEL_36;
      }
      v14 = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, unsigned __int64, bool *))(*((_QWORD *)this + 2)
                                                                                            + 16LL))(
              (char *)this + 16,
              a2,
              a3,
              a4);
      v12 = v14;
      if ( v14 < 0 )
      {
        v25 = (unsigned int)v14;
        v26 = 77LL;
        goto LABEL_36;
      }
      if ( *a4 )
      {
        v15 = *((_QWORD *)this + 5);
        v16 = 0LL;
        *((_BYTE *)this + 33) = 1;
        v33 = v15;
        if ( *((_QWORD *)this + 9) )
        {
          while ( 1 )
          {
            v17 = 0LL;
            v18 = 0LL;
            v19 = *(DesktopData **)(*((_QWORD *)this + 8) + 8 * v16);
            if ( *((_QWORD *)v19 + 8) )
              break;
            v20 = 0LL;
            if ( !*((_QWORD *)v19 + 6) )
              goto LABEL_15;
            while ( 1 )
            {
              v34 = 0LL;
              Workspace = DesktopData::GetWorkspace(v19, v20, &v34);
              v12 = Workspace;
              if ( Workspace < 0 )
                break;
              ++v20;
              v18 += *((_QWORD *)v34 + 11);
              if ( v20 >= *((_QWORD *)v19 + 6) )
                goto LABEL_15;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x144,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)Workspace,
              v28);
LABEL_16:
            if ( v12 < 0 )
            {
              v26 = 88LL;
              goto LABEL_35;
            }
            if ( v17 != v33 )
            {
              v27 = FailValidation(L"DesktopDictionary has a desktop with the wrong number of icons", a2, a3, a4);
              v12 = v27;
              if ( v27 >= 0 )
                goto LABEL_22;
              v25 = (unsigned int)v27;
              v26 = 91LL;
              goto LABEL_36;
            }
            v22 = (*(__int64 (__fastcall **)(DesktopData *, unsigned __int16 *, unsigned __int64, bool *))(*(_QWORD *)v19 + 16LL))(
                    v19,
                    a2,
                    a3,
                    a4);
            v12 = v22;
            if ( v22 < 0 )
            {
              v25 = (unsigned int)v22;
              v26 = 93LL;
              goto LABEL_36;
            }
            if ( *a4 && (unsigned __int64)++v16 < *((_QWORD *)this + 9) )
              continue;
            goto LABEL_21;
          }
          v18 = *((_QWORD *)v19 + 10);
LABEL_15:
          v17 = v18;
          v12 = 0;
          goto LABEL_16;
        }
      }
      goto LABEL_21;
    }
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v28);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL,
      v29);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v30);
    v26 = 62LL;
LABEL_35:
    v25 = (unsigned int)v12;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)v25,
      v28);
  }
LABEL_22:
  *((_BYTE *)this + 33) = 0;
  return (unsigned int)v12;
}
