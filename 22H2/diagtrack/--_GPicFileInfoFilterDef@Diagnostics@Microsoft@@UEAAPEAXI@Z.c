/*
 * XREFs of ??_GPicFileInfoFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801422F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014232C (--1FileInfoFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::PicFileInfoFilterDef *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::PicFileInfoFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::FileInfoFilterDef::~FileInfoFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
