/*
 * XREFs of ??_ECFileRemovedEventArgs@@UEAAPEAXI@Z @ 0x1802FC650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18013612C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

// Hidden C++ exception states: #wind=3
CFileRemovedEventArgs *__fastcall CFileRemovedEventArgs::`vector deleting destructor'(
        CFileRemovedEventArgs *this,
        volatile int *a2)
{
  char v2; // di
  HSTRING v4; // rcx

  v2 = (char)a2;
  v4 = (HSTRING)*((_QWORD *)this + 4);
  if ( v4 )
    WindowsDeleteString(v4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
