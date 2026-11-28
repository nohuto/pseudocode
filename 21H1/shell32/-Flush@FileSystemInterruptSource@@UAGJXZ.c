/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UAGJXZ @ 0x6993D770
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?Flush@FileSystemInterruptSource@@W7AGJXZ @ 0x699AB440 (-Flush@FileSystemInterruptSource@@W7AGJXZ.c)
 *     ?Flush@FileSystemInterruptSource@@WM@AGJXZ @ 0x699AB450 (-Flush@FileSystemInterruptSource@@WM@AGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_EnumCallback@12 @ 0x69956630 (_DSA_EnumCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149@@@details@wil@@QAE_NXZ @ 0x699910C7 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149@@@d.c)
 */

int __stdcall FileSystemInterruptSource::Flush(FileSystemInterruptSource *this)
{
  _DWORD *ItemPtr; // eax
  _DWORD *v2; // esi
  int v3; // esi
  void (__thiscall *v4)(_DWORD, int, int, _DWORD, int, _DWORD, DWORD); // edi
  DWORD v5; // eax
  int v6; // esi
  void (__thiscall *v7)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, DWORD); // edi
  int v8; // esi
  void (__thiscall *v9)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, DWORD); // edi
  int v10; // esi
  void (__thiscall *v11)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, DWORD); // edi
  struct _DSA *v12; // eax
  int v13; // esi
  void (__thiscall *v14)(_DWORD, int, int, _DWORD, _DWORD, _DWORD, DWORD); // edi
  DWORD TickCount; // eax
  int result; // eax
  DWORD v17; // [esp-4h] [ebp-20h]
  DWORD v18; // [esp-4h] [ebp-20h]
  DWORD v19; // [esp-4h] [ebp-20h]
  void *v20; // [esp-4h] [ebp-20h]
  _DWORD *v21; // [esp+10h] [ebp-Ch]
  int v22; // [esp+14h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 12) != 2 )
    goto LABEL_20;
  if ( *((_BYTE *)this + 105) || *((_BYTE *)this + 2168) )
  {
    v13 = *((_DWORD *)this + 20);
    *((_BYTE *)this + 2168) = 0;
    v14 = *(void (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD, DWORD))(*(_DWORD *)v13 + 12);
    TickCount = GetTickCount();
    v14(v14, v13, -2147479552, 0, *((_DWORD *)this + 9), 0, TickCount);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_MemoryLeak_31488149>::GetImpl'::`2'::impl) )
    {
LABEL_21:
      DSA_DeleteAllItems(*((HDSA *)this + 541));
      goto LABEL_22;
    }
LABEL_20:
    g_pfn_DSA_EnumCallback(*((HDSA *)this + 541), _ClearFileNotifyInformationCopy, 0);
    goto LABEL_21;
  }
  v22 = 0;
  while ( 1 )
  {
    v12 = (struct _DSA *)*((_DWORD *)this + 541);
    if ( !*(_DWORD *)v12 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v12, 0);
    v2 = ItemPtr;
    v21 = ItemPtr;
    switch ( *ItemPtr )
    {
      case 1:
        v10 = *((_DWORD *)this + 20);
        v11 = *(void (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, DWORD))(*(_DWORD *)v10 + 12);
        v19 = GetTickCount();
        v11(v11, v10, (*((_BYTE *)this + 104) != 0 ? 8 : 2) | 0x80000000, 0, v21[2], 0, v19);
        break;
      case 2:
        v8 = *((_DWORD *)this + 20);
        v9 = *(void (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, DWORD))(*(_DWORD *)v8 + 12);
        v18 = GetTickCount();
        v9(v9, v8, (*((_BYTE *)this + 104) != 0 ? 16 : 4) | 0x80000000, 0, v21[2], 0, v18);
        break;
      case 3:
        v6 = *((_DWORD *)this + 20);
        v7 = *(void (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD, _DWORD, DWORD))(*(_DWORD *)v6 + 12);
        v17 = GetTickCount();
        v7(v7, v6, (*((_BYTE *)this + 104) != 0 ? 4096 : 0x2000) | 0x80000000, 0, v21[2], 0, v17);
        break;
      case 4:
        v22 = ItemPtr[2];
        ItemPtr[2] = 0;
        goto LABEL_16;
      case 5:
        v3 = *((_DWORD *)this + 20);
        v4 = *(void (__thiscall **)(_DWORD, int, int, _DWORD, int, _DWORD, DWORD))(*(_DWORD *)v3 + 12);
        v5 = GetTickCount();
        v4(v4, v3, *((_BYTE *)this + 104) != 0 ? -2147352576 : -2147483647, 0, v22, v21[2], v5);
        Pidl_Set(&v22, 0);
        break;
      default:
        goto LABEL_16;
    }
    v2 = v21;
LABEL_16:
    CoTaskMemFree((LPVOID)v2[2]);
    v20 = (void *)v2[1];
    v2[2] = 0;
    CoTaskMemFree(v20);
    v2[1] = 0;
    DSA_DeleteItem(*((HDSA *)this + 541), 0);
  }
  Pidl_Set(&v22, 0);
LABEL_22:
  result = 0;
  *((_DWORD *)this + 12) = 0;
  return result;
}
