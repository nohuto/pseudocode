/*
 * XREFs of ??_G?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UAEPAXI@Z @ 0x10299B80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

int *__thiscall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(this + 4);
  *this = (int)&std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
