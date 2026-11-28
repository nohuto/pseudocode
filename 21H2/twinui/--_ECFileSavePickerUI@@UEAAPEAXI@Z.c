/*
 * XREFs of ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x1802FC770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18013612C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x1802FBF7C (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

CFileSavePickerUI *__fastcall CFileSavePickerUI::`vector deleting destructor'(
        CFileSavePickerUI *this,
        volatile int *a2)
{
  char v3; // bl
  volatile int *v4; // rdx

  v3 = (char)a2;
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUI *)((char *)this + 32), a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>(
    (__int64)this,
    v4);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
