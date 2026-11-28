/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1804428A0
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z @ 0x1800F66C0 (--_ECProximityShareOperation@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800225D8 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18006CA34 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18013612C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

CProximityShareOperation *__fastcall CProximityShareOperation::`vector deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  volatile int *v4; // rdx
  CAgileObjectContainer *v5; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v5 = (CAgileObjectContainer *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    *((_QWORD *)this + 6) = 0LL;
    CAgileObjectContainer::Release(v5);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this + 16,
    v4);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
