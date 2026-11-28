/*
 * XREFs of ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801FE2B8
 * Callers:
 *     _lambda_762a78eed018118dc215394b90c133cd_::operator() @ 0x1801227A0 (_lambda_762a78eed018118dc215394b90c133cd_--operator().c)
 *     __lambda_762a78eed018118dc215394b90c133cd_::operator()_::_1_::dtor$2 @ 0x1801229A6 (__lambda_762a78eed018118dc215394b90c133cd_--operator()_--_1_--dtor$2.c)
 *     _lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator() @ 0x1801FE388 (_lambda_68ffe3b20548a539a11badc5d69d7cbf_--operator().c)
 *     __lambda_68ffe3b20548a539a11badc5d69d7cbf_::operator()_::_1_::dtor$1 @ 0x1801FE5B5 (__lambda_68ffe3b20548a539a11badc5d69d7cbf_--operator()_--_1_--dtor$1.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180248DB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
