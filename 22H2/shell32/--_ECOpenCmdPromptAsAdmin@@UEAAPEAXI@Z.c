/*
 * XREFs of ??_ECOpenCmdPromptAsAdmin@@UEAAPEAXI@Z @ 0x1803765E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x1803765B8 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::`vector deleting destructor'(
        COpenCmdPromptAsAdmin *this,
        char a2)
{
  COpenCmdPromptAsAdmin::~COpenCmdPromptAsAdmin(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
