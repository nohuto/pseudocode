/*
 * XREFs of ??1CFilePicker@@UAE@XZ @ 0x1032A4FD
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UAE@XZ @ 0x1032A3FD (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFi.c)
 *     ??_ECFilePicker@@UAEPAXI@Z @ 0x1032AE00 (--_ECFilePicker@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CCallerInformation@@QAE@XZ @ 0x1032A4C1 (--1CCallerInformation@@QAE@XZ.c)
 *     ?Clear@CPickerParameters@@QAEXXZ @ 0x1032B43D (-Clear@CPickerParameters@@QAEXXZ.c)
 */

void __thiscall CFilePicker::~CFilePicker(LPVOID *this)
{
  CCallerInformation::~CCallerInformation(this + 36);
  CPickerParameters::Clear((CPickerParameters *)(this + 7));
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)this);
}
