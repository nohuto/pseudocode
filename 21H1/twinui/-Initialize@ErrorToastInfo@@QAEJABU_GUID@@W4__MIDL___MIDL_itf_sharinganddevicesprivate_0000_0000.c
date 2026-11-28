/*
 * XREFs of ?Initialize@ErrorToastInfo@@QAEJABU_GUID@@W4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@PAVCRunningShareUI@@@Z @ 0x1036B703
 * Callers:
 *     ?_EnsureToastInfo@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1036B7B0 (-_EnsureToastInfo@CRunningShareUI@@AAEJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_00.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall ErrorToastInfo::Initialize(_DWORD *this, _DWORD *a2, int a3, int a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  void *v7; // eax

  this[16] = *a2;
  this[17] = a2[1];
  this[18] = a2[2];
  this[19] = a2[3];
  v5 = operator new(8u);
  v6 = v5;
  if ( v5 )
  {
    *v5 = a4;
    v5[1] = a3;
  }
  else
  {
    v6 = 0;
  }
  v7 = (void *)this[2];
  this[2] = 0;
  operator delete(v7);
  this[2] = v6;
  return v6 != 0 ? 0 : -2147024882;
}
