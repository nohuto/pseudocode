/*
 * XREFs of _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1010B5B7
 * Callers:
 *     ?_UpdateNotesApplicationName@NotesManager@@AAEJXZ @ 0x10109C6D (-_UpdateNotesApplicationName@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b204fc5d6a0ce408215d44cbfffe1aac___ @ 0x101446A5 (Windows--Internal--ComTaskPool--QueueTask__lambda_b204fc5d6a0ce408215d44cbfffe1aac___.c)
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::__lambda_b204fc5d6a0ce408215d44cbfffe1aac_ @ 0x101448EC (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--__lambda_b204fc5d6a0ce408215d44cbfffe1aac_.c)
 */

int __thiscall anonymous_namespace_::UpdateTitleBarRegistry(unsigned __int16 *this)
{
  int v2; // esi
  int v3; // edi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v8);
  v2 = v8;
  if ( !v8 )
  {
    v3 = -2147024882;
    v4 = 1526;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)v3,
      v6,
      v7,
      v8);
    v2 = v8;
    goto LABEL_8;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)(v8 + 4),
         this,
         0xFFFFFFFF);
  if ( v3 < 0 )
  {
    v4 = 1528;
    goto LABEL_5;
  }
  v9 = v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v9);
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_b204fc5d6a0ce408215d44cbfffe1aac___();
  lambda_b204fc5d6a0ce408215d44cbfffe1aac_::__lambda_b204fc5d6a0ce408215d44cbfffe1aac_(&v9);
  if ( v3 >= 0 )
    v3 = 0;
LABEL_8:
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v3;
}
