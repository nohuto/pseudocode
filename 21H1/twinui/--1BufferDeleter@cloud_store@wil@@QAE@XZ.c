/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QAE@XZ @ 0x10298BD7
 * Callers:
 *     ??$?0$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_store@wil@@@Z @ 0x102934DD (--$-0$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@QAE@PBDVBufferDeleter@cloud_s.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@cloud_store@wil@@@Z @ 0x10296995 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AAEXPBDVBufferDeleter@c.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall wil::cloud_store::BufferDeleter::~BufferDeleter(int *this)
{
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(this);
}
