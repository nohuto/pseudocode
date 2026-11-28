/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC
 * Callers:
 *     ?WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@ZP6GJ11@Z@Z @ 0x69CEA851 (-WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9DE0 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x69CE9E79 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AAEJPAPAXPAPAU_WIN32_FIND_DATAW@@@Z @ 0x69CE9F28 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AAEJPAPAXPAPAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z @ 0x69CE9FF1 (-InitializePath@DirectoryTreeWalker@Common@@AAEJPBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CEA0E8 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z.c)
 *     ?IsDotOrDoubleDot@DirectoryTreeWalker@Common@@ABEHPBG@Z @ 0x69CEA108 (-IsDotOrDoubleDot@DirectoryTreeWalker@Common@@ABEHPBG@Z.c)
 *     ?Push@FindDataStack@@QAEJPAXPAU_WIN32_FIND_DATAW@@@Z @ 0x69CEA1F2 (-Push@FindDataStack@@QAEJPAXPAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?TrimPath@DirectoryTreeWalker@Common@@AAEXXZ @ 0x69CEA2FA (-TrimPath@DirectoryTreeWalker@Common@@AAEXXZ.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z @ 0x69CEA324 (-Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z.c)
 */

unsigned int __userpurge Common::DirectoryTreeWalker::Walk@<eax>(
        Common::DirectoryTreeWalker *this@<ecx>,
        int a2@<edi>,
        unsigned __int16 *a3,
        unsigned int a4)
{
  struct _WIN32_FIND_DATAW *v5; // esi
  void *v6; // eax
  unsigned int Handle; // edi
  int v8; // eax
  int (__thiscall *v9)(_DWORD, int, int, int *, struct _WIN32_FIND_DATAW *); // edi
  int v10; // eax
  Common::DirectoryTreeWalker *v11; // ecx
  int v12; // eax
  Common::DirectoryTreeWalker *v13; // ecx
  int v14; // eax
  HANDLE ProcessHeap; // eax
  _DWORD *v16; // ecx
  int v17; // edx
  int (__thiscall *v18)(_DWORD, int, int, int *, struct _WIN32_FIND_DATAW *); // edi
  int v19; // eax
  struct _WIN32_FIND_DATAW *v20; // eax
  _DWORD *v21; // ecx
  HANDLE v22; // eax
  HANDLE v23; // eax
  int v25; // [esp-Ch] [ebp-2ACh]
  int v26; // [esp-Ch] [ebp-2ACh]
  void *v27; // [esp-4h] [ebp-2A4h]
  int v28; // [esp+10h] [ebp-290h] BYREF
  unsigned int v29; // [esp+14h] [ebp-28Ch]
  int v30; // [esp+18h] [ebp-288h] BYREF
  int v31; // [esp+1Ch] [ebp-284h] BYREF
  void *v32[3]; // [esp+20h] [ebp-280h] BYREF
  int v33; // [esp+2Ch] [ebp-274h] BYREF
  int v34; // [esp+30h] [ebp-270h]
  int v35; // [esp+34h] [ebp-26Ch]
  struct _WIN32_FIND_DATAW *v36; // [esp+38h] [ebp-268h] BYREF
  int v37; // [esp+3Ch] [ebp-264h]
  LPVOID lpMem; // [esp+40h] [ebp-260h] BYREF
  struct _WIN32_FIND_DATAW *v39; // [esp+44h] [ebp-25Ch]
  struct _WIN32_FIND_DATAW v40; // [esp+48h] [ebp-258h] BYREF

  v5 = 0;
  v32[0] = 0;
  v32[1] = *((void **)this + 9);
  v6 = (void *)*((_DWORD *)this + 6);
  v37 = 0;
  v39 = 0;
  v32[2] = v6;
  lpMem = 0;
  Handle = Common::DirectoryTreeWalker::InitializePath((void **)this, a2, 0, a3);
  if ( Handle )
    goto LABEL_82;
  *((_DWORD *)this + 4) = a4;
  v29 = a4 & 3;
  if ( v29 == 2 )
  {
    v8 = *((_DWORD *)this + 9);
    v9 = (int (__thiscall *)(_DWORD, int, int, int *, struct _WIN32_FIND_DATAW *))*((_DWORD *)this + 7);
    v33 = 0;
    v34 = v8;
    v25 = *((_DWORD *)this + 1);
    v35 = *((_DWORD *)this + 6);
    v10 = v9(v9, v35, v25, &v33, &v40);
    Handle = v10;
    if ( v10 != 2 && v10 != 3 )
    {
      if ( v10
        || (Handle = Common::DirectoryTreeWalker::Visit(
                       this,
                       *((_DWORD *)this + 2),
                       *((unsigned __int16 **)this + 1),
                       &v40,
                       (int *)&v36)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close(&v33);
        goto LABEL_80;
      }
      if ( v36 )
        v39 = v36;
    }
    anonymous_namespace_::FindFileHandle::Close(&v33);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v32, (struct _WIN32_FIND_DATAW **)&lpMem);
  if ( Handle )
  {
LABEL_79:
    v5 = (struct _WIN32_FIND_DATAW *)lpMem;
    goto LABEL_80;
  }
LABEL_11:
  v12 = v37;
  v5 = (struct _WIN32_FIND_DATAW *)lpMem;
  while ( 1 )
  {
    if ( !v12 )
    {
      if ( Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v11, v5) )
      {
        if ( !Common::DirectoryTreeWalker::IsDotOrDoubleDot(v13, v5->cFileName) )
        {
          Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, Handle, v5->cFileName);
          if ( Handle )
            goto LABEL_80;
          if ( (a4 & 2) != 0 )
          {
            Handle = Common::DirectoryTreeWalker::Visit(
                       this,
                       *((_DWORD *)this + 2),
                       *((unsigned __int16 **)this + 1),
                       v5,
                       &v31);
            if ( Handle )
              goto LABEL_80;
            if ( v31 && v31 != 3 && !v39 )
              v39 = (struct _WIN32_FIND_DATAW *)v31;
          }
          Handle = FindDataStack::Push(this, v32[0], v5);
          if ( Handle )
            goto LABEL_80;
          lpMem = 0;
          v32[0] = 0;
          v14 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v32, (struct _WIN32_FIND_DATAW **)&lpMem);
          Handle = v14;
          if ( v14 == 2 )
          {
            v5 = (struct _WIN32_FIND_DATAW *)lpMem;
            Handle = 18;
            goto LABEL_40;
          }
          if ( !v14 )
            goto LABEL_11;
          if ( v14 != 3 )
            goto LABEL_79;
          v5 = (struct _WIN32_FIND_DATAW *)lpMem;
        }
      }
      else
      {
        Handle = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_DWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v5,
                   &v30);
        if ( Handle )
          goto LABEL_80;
        Handle = v30;
      }
      if ( Handle )
      {
        if ( Handle == 18 )
          goto LABEL_39;
        if ( Handle != 3 && !v39 )
          v39 = (struct _WIN32_FIND_DATAW *)Handle;
      }
    }
    if ( Handle != 18 && Handle != 3 )
      Handle = (*((int (__thiscall **)(_DWORD, _DWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                 *((_DWORD *)this + 8),
                 *((_DWORD *)this + 6),
                 v32[0],
                 v5);
LABEL_39:
    if ( !Handle )
    {
      v12 = 0;
      goto LABEL_74;
    }
LABEL_40:
    if ( v5 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
    v5 = 0;
    anonymous_namespace_::FindFileHandle::Close(v32);
    if ( Handle != 18 && Handle != 3 )
      goto LABEL_80;
    v16 = *(_DWORD **)this;
    v17 = 0;
    if ( *(_DWORD *)this )
    {
      v37 = 0;
    }
    else
    {
      v17 = 1;
      v37 = 1;
      if ( v29 )
        break;
    }
    v36 = 0;
    if ( v17 )
    {
      v33 = 0;
      v18 = (int (__thiscall *)(_DWORD, int, int, int *, struct _WIN32_FIND_DATAW *))*((_DWORD *)this + 7);
      v34 = *((_DWORD *)this + 9);
      v26 = *((_DWORD *)this + 1);
      v35 = *((_DWORD *)this + 6);
      v19 = v18(v18, v35, v26, &v33, &v40);
      Handle = v19;
      if ( v19 != 2 && v19 != 3 )
      {
        if ( v19 )
        {
          anonymous_namespace_::FindFileHandle::Close(&v33);
          goto LABEL_82;
        }
        v36 = &v40;
      }
      anonymous_namespace_::FindFileHandle::Close(&v33);
      v20 = v36;
    }
    else
    {
      v20 = v16 ? (struct _WIN32_FIND_DATAW *)v16[2] : 0;
    }
    if ( Handle == 2 || Handle == 3 )
    {
      Handle = 0;
    }
    else
    {
      if ( (a4 & 2) != 0 )
      {
        Handle = 0;
        goto LABEL_69;
      }
      Handle = Common::DirectoryTreeWalker::Visit(
                 this,
                 *((_DWORD *)this + 2),
                 *((unsigned __int16 **)this + 1),
                 v20,
                 &v28);
      if ( Handle )
        goto LABEL_82;
      Handle = v28;
    }
    if ( Handle && Handle != 3 && !v39 )
      v39 = (struct _WIN32_FIND_DATAW *)Handle;
LABEL_69:
    if ( v37 )
      break;
    v21 = *(_DWORD **)this;
    v5 = *(struct _WIN32_FIND_DATAW **)(*(_DWORD *)this + 8);
    v32[0] = *(void **)(*(_DWORD *)this + 4);
    *(_DWORD *)this = *v21;
    if ( v21 )
    {
      v27 = v21;
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v27);
    }
    Common::DirectoryTreeWalker::TrimPath(this);
    v12 = 1;
LABEL_74:
    v37 = v12;
  }
  if ( v39 )
  {
    Handle = (unsigned int)v39;
    goto LABEL_82;
  }
  if ( Handle == 18 || Handle == 3 )
    Handle = 0;
LABEL_80:
  if ( v5 )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v5);
  }
LABEL_82:
  anonymous_namespace_::FindFileHandle::Close(v32);
  return Handle;
}
