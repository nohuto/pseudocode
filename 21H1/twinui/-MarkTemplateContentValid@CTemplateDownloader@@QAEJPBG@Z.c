/*
 * XREFs of ?MarkTemplateContentValid@CTemplateDownloader@@QAEJPBG@Z @ 0x10205370
 * Callers:
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC7D0 (-MarkTemplateContentValid@CConnectedSearchShellService@@UAGJPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb379d761f532a82d8fad0cf6cfa78fd___ @ 0x102030D1 (Windows--Internal--ComTaskPool--QueueTask__lambda_eb379d761f532a82d8fad0cf6cfa78fd___.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 */

int __thiscall CTemplateDownloader::MarkTemplateContentValid(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi
  int *v5; // ecx
  _DWORD v7[4]; // [esp+8h] [ebp-20h] BYREF
  int v8[3]; // [esp+18h] [ebp-10h] BYREF
  char v9; // [esp+24h] [ebp-4h]

  v3 = this + 22;
  AcquireSRWLockExclusive(this + 22);
  v4 = TemplateDownloadHelpers::AddTemplateToArray(&this[31].Ptr, a2);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( v4 >= 0 )
  {
    memset(v8, 0, sizeof(v8));
    v9 = 0;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v8,
           a2,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        v7,
        v8);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_eb379d761f532a82d8fad0cf6cfa78fd___((int)v5, v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
  }
  return v4;
}
