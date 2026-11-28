/*
 * XREFs of ??1ShellExperienceView@@QAE@XZ @ 0x1019DD5D
 * Callers:
 *     _lambda_fbff1aa65e8a46c21043b1c71c15157f_::operator() @ 0x100A8DE7 (_lambda_fbff1aa65e8a46c21043b1c71c15157f_--operator().c)
 * Callees:
 *     <none>
 */

void __thiscall ShellExperienceView::~ShellExperienceView(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this);
}
