/*
 * XREFs of _lambda_2636435f7d0f0d8b107236addbce3ff2_::operator() @ 0x69988968
 * Callers:
 *     _lambda_2636435f7d0f0d8b107236addbce3ff2_::_lambda_invoker_stdcall_ @ 0x699882D0 (_lambda_2636435f7d0f0d8b107236addbce3ff2_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??0CSimpleCaseInsensitiveOrdinalStringArray@@QAE@XZ @ 0x69A6D885 (--0CSimpleCaseInsensitiveOrdinalStringArray@@QAE@XZ.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QAEPAXI@Z @ 0x69A6DAD7 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QAEPAXI@Z.c)
 *     _MergeExtensionListIntoArray @ 0x69A7122A (_MergeExtensionListIntoArray.c)
 */

BOOL __stdcall lambda_2636435f7d0f0d8b107236addbce3ff2_::operator()(
        int a1,
        int a2,
        CSimpleCaseInsensitiveOrdinalStringArray **a3)
{
  CSimpleCaseInsensitiveOrdinalStringArray *v3; // ecx
  CSimpleCaseInsensitiveOrdinalStringArray *v4; // eax
  int v5; // eax
  int v6; // edi
  HLOCAL hMem; // [esp+Ch] [ebp-Ch] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray *v9; // [esp+10h] [ebp-8h] BYREF

  v3 = (CSimpleCaseInsensitiveOrdinalStringArray *)operator new(0x10u);
  v9 = v3;
  if ( v3 )
  {
    *(_DWORD *)v3 = 0;
    *((_DWORD *)v3 + 1) = 0;
    *((_DWORD *)v3 + 2) = 0;
    *((_DWORD *)v3 + 3) = 0;
    v4 = CSimpleCaseInsensitiveOrdinalStringArray::CSimpleCaseInsensitiveOrdinalStringArray(v3);
  }
  else
  {
    v4 = 0;
  }
  *a3 = v4;
  if ( v4 )
  {
    hMem = 0;
    v5 = SKAllocValueW(2, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v9, &hMem, 0);
    v6 = v5;
    if ( v5 < 0 )
    {
      v6 = v5 != -2147024894 ? v5 : 0;
    }
    else
    {
      if ( v9 == (CSimpleCaseInsensitiveOrdinalStringArray *)7 )
        v6 = MergeExtensionListIntoArray(hMem, *a3);
      LocalFree(hMem);
      hMem = 0;
    }
    if ( v6 < 0 || MergeExtensionListIntoArray(L".exe", *a3) < 0 || atexit(DestroyLocalMachineOnlyList) )
    {
      if ( *a3 )
        CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(*a3, (unsigned int)*a3);
      *a3 = 0;
    }
  }
  return *a3 != 0;
}
