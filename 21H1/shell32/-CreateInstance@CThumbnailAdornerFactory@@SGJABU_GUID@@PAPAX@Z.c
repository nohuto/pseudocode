/*
 * XREFs of ?CreateInstance@CThumbnailAdornerFactory@@SGJABU_GUID@@PAPAX@Z @ 0x698C3679
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall CThumbnailAdornerFactory::CreateInstance(int a1, int a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  int v5; // edi
  int (__thiscall *v6)(_DWORD, int, GUID *, int); // ecx
  int v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-34h]
  _BYTE v11[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  int v13[3]; // [esp+20h] [ebp-10h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v13[0] = 0;
  v14 = 0;
  LODWORD(v10) = 24;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v10);
  v5 = (int)v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  *v4 = &CThumbnailAdornerFactory::`vftable';
  `eh vector constructor iterator'(
    v4 + 1,
    4u,
    4u,
    (void (__thiscall *)(void *))NULLABLESTRING::NULLABLESTRING,
    (void (__thiscall *)(void *))ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>);
  LOBYTE(v14) = 0;
  *(_DWORD *)(v5 + 20) = 1;
  v6 = **(int (__thiscall ***)(_DWORD, int, GUID *, int))v5;
  v13[0] = v5;
  v7 = v6(v6, v5, &_GUID_96d6d103_675d_4158_bd69_fd4021e1224b, a2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v13);
  return v7;
}
