/*
 * XREFs of ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1801F0F90
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800BA4EB (memmove_0.c)
 *     ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1801F0D88 (--_G-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::RemoveEdgeUiManager(
        CEdgeUiDeviceManager *this,
        struct IEdgeUiManagerInternal *a2)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  struct IEdgeUiManagerInternal **i; // rcx
  __int64 v6; // rdx

  v2 = 0LL;
  result = 2147943568LL;
  if ( *((_QWORD *)this + 3) )
  {
    for ( i = (struct IEdgeUiManagerInternal **)*((_QWORD *)this + 2); *i != a2; ++i )
    {
      if ( ++v2 >= *((_QWORD *)this + 3) )
        return result;
    }
    if ( v2 < *((_QWORD *)this + 3) )
    {
      Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 2) + 8 * v2));
      v6 = *((_QWORD *)this + 3);
      if ( v2 != v6 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 2) + 8 * v2),
          (const void *)(*((_QWORD *)this + 2) + 8 * v2 + 8),
          8 * (v6 - v2) - 8);
        v6 = *((_QWORD *)this + 3);
      }
      *((_QWORD *)this + 3) = v6 - 1;
      return 0LL;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
