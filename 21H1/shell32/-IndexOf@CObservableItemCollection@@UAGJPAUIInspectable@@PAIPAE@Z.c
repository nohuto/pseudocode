/*
 * XREFs of ?IndexOf@CObservableItemCollection@@UAGJPAUIInspectable@@PAIPAE@Z @ 0x69BC9DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC5380 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIUnknown@@.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6C09 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVW.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     _WPP_SF_qqddd@36 @ 0x69BCEED1 (_WPP_SF_qqddd@36.c)
 */

int __stdcall CObservableItemCollection::IndexOf(
        CObservableItemCollection *this,
        struct IInspectable *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  CObservableItemCollection *v4; // edx
  int v5; // esi
  unsigned int *v6; // edi
  CObservableItemCollection *v7; // eax
  unsigned int i; // edi
  int v10; // [esp+18h] [ebp-10h] BYREF
  CSafeServiceSite *v11; // [esp+1Ch] [ebp-Ch] BYREF
  CSafeServiceSite *v12; // [esp+20h] [ebp-8h] BYREF

  v4 = this;
  v5 = 0;
  v6 = a3;
  *a3 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v11 = 0;
    v12 = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v12);
    v5 = Microsoft::WRL::ComPtr<IInspectable>::As<IUnknown>((_DWORD ***)&v12, &v11);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    if ( v5 >= 0 )
    {
      v7 = this;
      for ( i = 0; i < *((_DWORD *)this + 37); ++i )
      {
        if ( *a4 || v5 < 0 )
          break;
        v10 = 0;
        v5 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
               (_DWORD *)v7 + 36,
               i,
               &v10);
        if ( v5 >= 0 )
        {
          v12 = 0;
          v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IUnknown>>>(
                 (Microsoft::WRL::WeakRef *)&v10,
                 &v12);
          if ( v5 >= 0 && v11 == v12 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v5 = 0;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v10);
        v7 = this;
      }
      v6 = a3;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
    v4 = this;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qqddd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v4, a2, *v6, *a4, v5);
  return v5;
}
