/*
 * XREFs of ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ @ 0x69BCDD86
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_IsSystemThumbnailProperty@CObservableItem@@AAE_NPBG@Z @ 0x69BCDA91 (-_IsSystemThumbnailProperty@CObservableItem@@AAE_NPBG@Z.c)
 */

void __thiscall CObservableItem::_RemoveThumbnailEntriesFromCachedProperties(CObservableItem *this)
{
  int v1; // ebx
  _DWORD *v2; // edi
  int v3; // esi
  void *v4; // esi
  int (__thiscall *v5)(_DWORD, void *, HSTRING *); // edi
  const unsigned __int16 *StringRawBuffer; // eax
  CObservableItem *v7; // ecx
  CObservableItem *v8; // [esp+10h] [ebp-20h]
  int v9; // [esp+14h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-18h] BYREF
  HSTRING string[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v8 = this;
  v1 = *((_DWORD *)this + 34) - 1;
  do
  {
    if ( v1 < 0 )
      break;
    v9 = 0;
    v12 = 0;
    v2 = (_DWORD *)((char *)this + 132);
    if ( CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_DWORD *)this + 33,
           v1,
           &v9) < 0 )
    {
      v3 = 0;
      CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
        v2,
        v1,
        v1);
    }
    else
    {
      v10 = 0;
      v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
             (Microsoft::WRL::WeakRef *)&v9,
             (int *)&v10);
      if ( v3 >= 0 )
      {
        string[0] = 0;
        LOBYTE(v12) = 2;
        v4 = v10;
        v5 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v10 + 28);
        WindowsDeleteString(0);
        string[0] = 0;
        v3 = v5(v5, v4, string);
        if ( v3 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
          if ( CObservableItem::_IsSystemThumbnailProperty(v7, StringRawBuffer) )
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              (_DWORD *)v8 + 33,
              v1,
              v1);
        }
        WindowsDeleteString(string[0]);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
    }
    v12 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v9);
    this = v8;
    --v1;
  }
  while ( v3 >= 0 );
}
