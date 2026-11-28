/*
 * XREFs of memcpy_s_0 @ 0x1800B3318
 * Callers:
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1800A4224 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800B1B38 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800B2070 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1800B381C (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  if ( !SourceSize )
    return 0;
  if ( !Destination )
  {
    *_errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
    *_errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( DestinationSize < SourceSize )
  {
    *_errno() = 34;
    invalid_parameter_noinfo();
  }
  return 22;
}
