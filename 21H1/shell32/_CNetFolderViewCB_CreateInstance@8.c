/*
 * XREFs of _CNetFolderViewCB_CreateInstance@8 @ 0x69C60D88
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C24010 (-CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAE@XZ @ 0x6995C1BE (--1-$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C2472E (-GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CNetFolderViewCB@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C60870 (--0CNetFolderViewCB@@QAE@PAVCNetFolderUI@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CNetFolderViewCB_CreateInstance(CNetFolderUI *this, _DWORD *a2)
{
  int IDList; // edi
  struct _ITEMIDLIST_ABSOLUTE *v4; // edx
  HANDLE ProcessHeap; // eax
  CNetFolderViewCB *v6; // eax
  CNetFolderViewCB *v7; // eax
  CNetFolderViewCB *v8; // ebx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+8h] [ebp-28h]
  _BYTE v14[12]; // [esp+Ch] [ebp-24h] BYREF
  _DWORD *v15; // [esp+18h] [ebp-18h]
  struct _ITEMIDLIST_ABSOLUTE **v16; // [esp+1Ch] [ebp-14h]
  struct _ITEMIDLIST_ABSOLUTE *v17; // [esp+20h] [ebp-10h] BYREF
  char v18; // [esp+24h] [ebp-Ch]
  struct _ITEMIDLIST_ABSOLUTE *v19; // [esp+28h] [ebp-8h] BYREF

  v18 = 1;
  v15 = a2;
  *a2 = 0;
  v16 = &v19;
  v19 = 0;
  v17 = 0;
  IDList = (int)CNetFolderUI::GetIDList(this, &v17);
  if ( v18 )
  {
    v4 = *v16;
    *v16 = v17;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( IDList >= 0 )
  {
    LODWORD(v11) = 44;
    ProcessHeap = GetProcessHeap();
    v6 = (CNetFolderViewCB *)HeapAlloc(ProcessHeap, 8u, v11);
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v7 = CNetFolderViewCB::CNetFolderViewCB(v6, this, v19);
    v8 = v7;
    if ( v7 )
    {
      IDList = (**(int (__thiscall ***)(_DWORD, CNetFolderViewCB *, GUID *, _DWORD *))v7)(
                 **(_DWORD **)v7,
                 v7,
                 &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
                 v15);
      (*(void (__thiscall **)(_DWORD, CNetFolderViewCB *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      goto LABEL_10;
    }
    IDList = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\netfldrcb.cpp",
    (void *)IDList,
    HIDWORD(v11),
    v12,
    v13);
LABEL_10:
  wistd::unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<WorkAreaWithDPI [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>((void **)&v19);
  return IDList;
}
