/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DE50
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020572D (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x1038DBCB (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AAEJPAUIApplicationVie.c)
 */

void *__stdcall ApplicationViewFilteredCollection::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        int **a2,
        int a3,
        CFileExtensionVector *a4)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v5; // eax
  void *v6; // eax
  void *v7; // esi
  void *v9; // eax
  void *v10; // ebx
  unsigned int v11; // [esp+0h] [ebp-30h]
  const char *v12; // [esp+4h] [ebp-2Ch]
  int v13; // [esp+8h] [ebp-28h]
  void (__stdcall *v14)(PSRWLOCK); // [esp+10h] [ebp-20h] BYREF
  RTL_SRWLOCK *v15; // [esp+14h] [ebp-1Ch] BYREF
  void (__stdcall *v16)(PSRWLOCK); // [esp+18h] [ebp-18h] BYREF
  RTL_SRWLOCK *v17; // [esp+1Ch] [ebp-14h] BYREF
  char v18; // [esp+23h] [ebp-Dh]
  int v19; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v18 = 0;
  AcquireSRWLockExclusive(a1 + 22);
  v4 = 0;
  if ( !a1[10].Ptr )
    goto LABEL_5;
  v5 = a1 + 9;
  while ( !SHIsSameObject(*((int ***)v5->Ptr + v4), a2) )
  {
    ++v4;
    v5 = a1 + 9;
    if ( (PVOID)v4 >= a1[10].Ptr )
      goto LABEL_5;
  }
  v18 = 1;
  if ( a3 == 1
    && (v9 = (void *)CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::RemoveAt(
                       &a1[9].Ptr,
                       v4,
                       v4),
        v10 = v9,
        (int)v9 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      163,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v9,
      v11,
      v12,
      v13);
    v19 = 0;
    if ( a1 != (RTL_SRWLOCK *)-88 )
    {
      v17 = a1 + 22;
      v16 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
    }
    v19 = -1;
    return v10;
  }
  else
  {
LABEL_5:
    v19 = 1;
    if ( a1 != (RTL_SRWLOCK *)-88 )
    {
      v15 = a1 + 22;
      v14 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
    v19 = -1;
    if ( v18 )
    {
      v6 = ApplicationViewFilteredCollection::FireApplicationViewChangeNotification((int)&a1[-2], (int)a2, a3, a4);
      v7 = v6;
      if ( (int)v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          172,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          v6,
          v11,
          v12,
          v13);
      return v7;
    }
    else
    {
      return 0;
    }
  }
}
