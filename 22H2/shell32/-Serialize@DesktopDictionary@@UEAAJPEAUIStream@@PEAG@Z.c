/*
 * XREFs of ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180052CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180058F74 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180059AE8 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800D30B0 (-WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 */

__int64 __fastcall DesktopDictionary::Serialize(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopDictionary *v5; // rbp
  __int64 v6; // r8
  unsigned __int16 *v7; // rax
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r9
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  int v15; // edi
  __int64 v16; // rdx
  unsigned __int16 *v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rax
  unsigned __int16 *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  char *v23; // rax
  unsigned __int16 v24; // r8
  unsigned __int16 *v25; // rax
  int v26; // ebx
  __int64 v28; // rdx
  int v29; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = this;
  if ( a3 )
  {
    v6 = 64000LL;
    v7 = a3;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    this = v6 == 0 ? (DesktopDictionary *)0x80070057LL : 0LL;
    if ( v6 )
      v8 = 64000 - v6;
    else
      v8 = 0LL;
    if ( v6 )
    {
      v9 = &a3[v8];
      v10 = 64000 - v8;
      if ( v8 != 64000 )
      {
        v11 = 2147483646LL;
        v12 = (char *)((char *)L"DesktopDictionary Serialize Begin\r\n" - (char *)v9);
        do
        {
          if ( !v11 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      this = v10 == 0 ? (DesktopDictionary *)0x8007007ALL : 0LL;
      *v14 = 0;
    }
    v15 = 0;
    if ( (_DWORD)this != -2147024774 )
      v15 = (int)this;
    if ( v15 < 0 )
    {
      v28 = 9LL;
      goto LABEL_45;
    }
  }
  if ( *((_QWORD *)v5 + 9) )
  {
    v15 = DesktopDictionary::WriteVersionInfo(this, a2, a3);
    if ( v15 < 0 )
    {
      v28 = 14LL;
    }
    else
    {
      v15 = DesktopDictionary::WriteIconNameTable(v5, a2, a3);
      if ( v15 < 0 )
      {
        v28 = 15LL;
      }
      else
      {
        v15 = DesktopDictionary::WriteDesktops(v5, a2, a3);
        if ( v15 >= 0 )
          goto LABEL_23;
        v28 = 16LL;
      }
    }
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v15,
      v29);
    return (unsigned int)v15;
  }
LABEL_23:
  if ( !a3 )
    return 0LL;
  v16 = 64000LL;
  v17 = a3;
  do
  {
    if ( !*v17 )
      break;
    ++v17;
    --v16;
  }
  while ( v16 );
  v18 = v16 == 0 ? 0x80070057 : 0;
  if ( v16 )
    v19 = 64000 - v16;
  else
    v19 = 0LL;
  if ( v16 )
  {
    v20 = &a3[v19];
    v21 = 64000 - v19;
    if ( 64000 != v19 )
    {
      v22 = 2147483646LL;
      v23 = (char *)((char *)L"DesktopDictionary Serialize End\r\n" - (char *)v20);
      do
      {
        if ( !v22 )
          break;
        v24 = *(unsigned __int16 *)((char *)v20 + (_QWORD)v23);
        if ( !v24 )
          break;
        *v20 = v24;
        --v22;
        ++v20;
        --v21;
      }
      while ( v21 );
    }
    v25 = v20 - 1;
    if ( v21 )
      v25 = v20;
    v18 = v21 == 0 ? 0x8007007A : 0;
    *v25 = 0;
  }
  v26 = 0;
  if ( v18 != -2147024774 )
    v26 = v18;
  if ( v26 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x16,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v26,
    v29);
  return (unsigned int)v26;
}
