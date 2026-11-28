/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C
 * Callers:
 *     ?Deserialize@DesktopData@@UAGJPAUIStream@@@Z @ 0x69953710 (-Deserialize@DesktopData@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YG?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@I@Z @ 0x6994FFC5 (--$make_unique_nothrow@$$BY0A@H@wil@@YG-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ?Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z @ 0x699530E0 (-Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QAEJI@Z @ 0x699531E0 (-Alloc@-$SimpleList@VWorkspaceData@@@@QAEJI@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  void *PtrAt; // edi
  unsigned int v5; // edx
  unsigned int v6; // edi
  unsigned int v7; // ebx
  WorkspaceData *v8; // ecx
  int (__stdcall *v9)(WorkspaceData *__hidden, struct IStream *); // edi
  int v10; // eax
  int *unique; // eax
  int v12; // ecx
  void *v13; // eax
  HANDLE ProcessHeap; // eax
  LPVOID v15; // eax
  HANDLE v16; // eax
  void *v17; // eax
  void *v18; // ebx
  void *v19; // eax
  HANDLE v20; // eax
  struct IStream *v21; // [esp-4h] [ebp-40h]
  void *v22; // [esp-4h] [ebp-40h]
  void *v23; // [esp-4h] [ebp-40h]
  void *v24; // [esp-4h] [ebp-40h]
  unsigned int v25; // [esp+0h] [ebp-3Ch]
  const char *v26; // [esp+4h] [ebp-38h]
  int v27; // [esp+8h] [ebp-34h]
  WorkspaceData *v28; // [esp+18h] [ebp-24h] BYREF
  LPVOID lpMem; // [esp+1Ch] [ebp-20h] BYREF
  struct IStream *v30; // [esp+20h] [ebp-1Ch]
  unsigned int v31; // [esp+24h] [ebp-18h] BYREF
  unsigned int v32[5]; // [esp+28h] [ebp-14h] BYREF

  v30 = a2;
  PtrAt = (void *)StreamHelper_Read<unsigned int>((unsigned int)&v31, a2);
  if ( (int)PtrAt < 0 )
    goto LABEL_2;
  if ( v31 > 0x10 )
    return -2147024809;
  PtrAt = (void *)SimpleList<WorkspaceData>::Alloc((char *)this + 20, v31);
  if ( (int)PtrAt < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      PtrAt,
      v25,
      v26,
      v27);
    return (int)PtrAt;
  }
  v5 = v31;
  v6 = 0;
  v7 = 0;
  if ( v31 )
  {
    while ( 1 )
    {
      PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt((_DWORD *)this + 5, v7, &v28);
      if ( (int)PtrAt < 0 )
        goto LABEL_2;
      v8 = v28;
      v21 = v30;
      *((_DWORD *)v28 + 2) = *((_DWORD *)this + 2);
      v9 = *(int (__stdcall **)(WorkspaceData *__hidden, struct IStream *))(*(_DWORD *)v8 + 4);
      v10 = v9 == WorkspaceData::Deserialize
          ? WorkspaceData::Deserialize(v8, v21)
          : ((int (__thiscall *)(_DWORD, WorkspaceData *, struct IStream *))v9)(*(_DWORD *)(*(_DWORD *)v8 + 4), v8, v21);
      PtrAt = (void *)v10;
      if ( v10 < 0 )
        goto LABEL_2;
      v5 = v31;
      if ( ++v7 >= v31 )
      {
        v6 = 0;
        break;
      }
    }
  }
  if ( *((int *)this + 14) < 65538 || !*((_DWORD *)this + 3) )
    return 0;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem, v5);
  v12 = *unique;
  *unique = 0;
  v13 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = v12;
  if ( v13 )
  {
    v22 = v13;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
  }
  v15 = lpMem;
  lpMem = 0;
  if ( v15 )
  {
    v23 = v15;
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v23);
  }
  if ( !*((_DWORD *)this + 9) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)0x8007000E,
      v25,
      v26,
      v27);
    return -2147024882;
  }
  v32[4] = 0;
  if ( !v31 )
    return 0;
  while ( 1 )
  {
    v17 = (void *)StreamHelper_Read<unsigned int>((unsigned int)v32, v30);
    v18 = v17;
    if ( (int)v17 < 0 )
      break;
    *(_DWORD *)(*((_DWORD *)this + 9) + 4 * v6++) = v32[0];
    if ( v6 >= v31 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    v17,
    v25,
    v26,
    v27);
  v19 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v19 )
  {
    v24 = v19;
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v24);
  }
  return (int)v18;
}
