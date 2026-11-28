/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UAGJW4CustomPropertyProviderType@Storage@Internal@Windows@@PAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x69BCBAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?GetPropertyNamespace@@YG?AW4PropertyNamespace@@PAUHSTRING__@@@Z @ 0x69BC94F8 (-GetPropertyNamespace@@YG-AW4PropertyNamespace@@PAUHSTRING__@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

int __stdcall CObservableItem::SetCustomPropertyProvider(int *a1, int a2, void *a3)
{
  int v3; // ebx
  int *v4; // edi
  void *v5; // ecx
  signed int v6; // esi
  _DWORD *v7; // eax
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, HSTRING *); // edi
  int (__thiscall *v10)(_DWORD, void *, HSTRING, void **); // esi
  void *v11; // esi
  void (__thiscall *v12)(_DWORD, void *, int *, int *); // edi
  signed int v14; // [esp+14h] [ebp-2Ch]
  int v15; // [esp+18h] [ebp-28h] BYREF
  int *v16; // [esp+1Ch] [ebp-24h]
  void *v17; // [esp+20h] [ebp-20h] BYREF
  int v18; // [esp+24h] [ebp-1Ch] BYREF
  void *v19; // [esp+28h] [ebp-18h] BYREF
  HSTRING string[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v21; // [esp+3Ch] [ebp-4h]

  v3 = 0;
  v4 = a1;
  v5 = a3;
  v16 = a1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v6 = a1[31] - 1;
      v14 = v6;
      if ( v6 >= 0 )
      {
        v7 = a1 + 30;
        do
        {
          v15 = 0;
          v21 = 0;
          if ( CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
                 v7,
                 v6,
                 &v15) >= 0 )
          {
            v17 = 0;
            if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                   (Microsoft::WRL::WeakRef *)&v15,
                   (int *)&v17) < 0 )
            {
              CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
                v4 + 30,
                0,
                v6);
            }
            else
            {
              string[0] = 0;
              LOBYTE(v21) = 2;
              v8 = v17;
              v9 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v17 + 28);
              WindowsDeleteString(0);
              string[0] = 0;
              if ( v9(v9, v8, string) >= 0 && GetPropertyNamespace(string[0]) == 2 )
              {
                v18 = 0;
                v19 = 0;
                LOBYTE(v21) = 4;
                v10 = *(int (__thiscall **)(_DWORD, void *, HSTRING, void **))(*(_DWORD *)a3 + 24);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
                if ( v10(v10, a3, string[0], &v19) >= 0 )
                {
                  v11 = v19;
                  if ( v19 )
                  {
                    v12 = *(void (__thiscall **)(_DWORD, void *, int *, int *))(*(_DWORD *)v19 + 32);
                    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
                    v12(v12, v11, v16 != (int *)12 ? v16 + 1 : 0, &v18);
                  }
                }
                v4 = v16;
                (*(void (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v17 + 36))(
                  *(_DWORD *)(*(_DWORD *)v17 + 36),
                  v17,
                  v16 != (int *)12 ? (unsigned int)(v16 + 1) : 0,
                  v18);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
              }
              else
              {
                v4 = v16;
              }
              WindowsDeleteString(string[0]);
              v6 = v14;
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
          }
          v21 = -1;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v15);
          --v6;
          v7 = v4 + 30;
          v14 = v6;
        }
        while ( v6 >= 0 );
        v5 = a3;
      }
      Microsoft::WRL::ComPtr<IContextMenu>::operator=(v4 + 21, v5);
    }
    else
    {
      v3 = -2147024809;
      RoOriginateErrorW(-2147024809, 4, L"type");
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IContextMenu>::operator=(a1 + 20, a3);
  }
  return v3;
}
