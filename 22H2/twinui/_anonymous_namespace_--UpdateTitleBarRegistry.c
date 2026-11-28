/*
 * XREFs of _anonymous_namespace_::UpdateTitleBarRegistry @ 0x18006A6C4
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ @ 0x18006A370 (-_UpdateNotesApplicationName@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18006ACAC (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_46120566e53eeb56cfa5d0f83a1acdf4___ @ 0x1800C7AD0 (Windows--Internal--ComTaskPool--QueueTask__lambda_46120566e53eeb56cfa5d0f83a1acdf4___.c)
 *     _lambda_46120566e53eeb56cfa5d0f83a1acdf4_::__lambda_46120566e53eeb56cfa5d0f83a1acdf4_ @ 0x1800C8040 (_lambda_46120566e53eeb56cfa5d0f83a1acdf4_--__lambda_46120566e53eeb56cfa5d0f83a1acdf4_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::UpdateTitleBarRegistry(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v10);
  v2 = v10;
  if ( !v10 )
  {
    v3 = -2147024882;
    v4 = 1536LL;
    v5 = 2147942414LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v5);
    goto LABEL_8;
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v10 + 8,
         a1,
         -1LL);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 1538LL;
    goto LABEL_5;
  }
  v10 = v2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_46120566e53eeb56cfa5d0f83a1acdf4___(v7, &v10);
  lambda_46120566e53eeb56cfa5d0f83a1acdf4_::__lambda_46120566e53eeb56cfa5d0f83a1acdf4_(&v10);
  if ( v3 >= 0 )
    v3 = 0;
LABEL_8:
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v3;
}
