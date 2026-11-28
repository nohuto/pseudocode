/*
 * XREFs of ?_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x69BCD280
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9120 (-GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

int __thiscall CObservableItem::_GetPropertyFromCache(
        CObservableItem *this,
        HSTRING string,
        const struct _GUID *a3,
        void **a4)
{
  void **v5; // edi
  int v6; // esi
  int v7; // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, HSTRING *); // edi
  const WCHAR *StringRawBuffer; // eax
  const WCHAR *v11; // ecx
  int v12; // eax
  LPCWCH lpString1; // [esp+10h] [ebp-28h]
  int v16; // [esp+18h] [ebp-20h] BYREF
  void **v17; // [esp+1Ch] [ebp-1Ch]
  void *v18; // [esp+20h] [ebp-18h] BYREF
  HSTRING v19[4]; // [esp+24h] [ebp-14h] BYREF
  int v20; // [esp+34h] [ebp-4h]

  v5 = a4;
  *a4 = 0;
  v17 = a4;
  v6 = 0;
  lpString1 = WindowsGetStringRawBuffer(string, 0);
  v7 = *((_DWORD *)this + 34) - 1;
  while ( !*v5 )
  {
    if ( v7 >= 0 )
    {
      v16 = 0;
      v20 = 0;
      v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
             (_DWORD *)this + 33,
             v7,
             &v16);
      if ( v6 >= 0 )
      {
        v18 = 0;
        if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
               (Microsoft::WRL::WeakRef *)&v16,
               (int *)&v18) < 0 )
        {
          v6 = 0;
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
            (_DWORD *)this + 33,
            v7,
            v7);
        }
        else
        {
          v19[0] = 0;
          LOBYTE(v20) = 2;
          v8 = v18;
          v9 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v18 + 28);
          WindowsDeleteString(0);
          v19[0] = 0;
          v6 = v9(v9, v8, v19);
          if ( v6 < 0 )
          {
            v5 = v17;
          }
          else
          {
            StringRawBuffer = WindowsGetStringRawBuffer(v19[0], 0);
            if ( !StringRawBuffer )
              StringRawBuffer = &pszSubIdList;
            v11 = lpString1;
            if ( !lpString1 )
              v11 = &pszSubIdList;
            v12 = CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1);
            v5 = v17;
            if ( v12 == 2 )
              v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v18)(
                     **(_DWORD **)v18,
                     v18,
                     &_GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
                     v17);
          }
          WindowsDeleteString(v19[0]);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v18);
      }
      v20 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v16);
      --v7;
      if ( v6 >= 0 )
        continue;
    }
    if ( !*v5 )
      return -2147023728;
    return v6;
  }
  return v6;
}
